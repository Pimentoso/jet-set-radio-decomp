// Lower the game's ILP32 IR before selecting the macOS ARM64 backend.
// Keep guest addresses compact in memory. The executable, game stack,
// and low RAM use bank 1. High guest addresses skip the dyld shared cache.
#include <llvm/IR/IRBuilder.h>
#include <llvm/IR/InstIterator.h>
#include <llvm/IR/IntrinsicInst.h>
#include <llvm/IR/Verifier.h>
#include <llvm/IRReader/IRReader.h>
#include <llvm/Support/SourceMgr.h>
#include <llvm/Support/raw_ostream.h>
#include <fstream>
#include <set>
using namespace llvm;

int main(int argc, char **argv) {
    if (argc != 4) return 2;
    LLVMContext ctx;
    SMDiagnostic diag;
    auto module = parseIRFile(argv[1], diag, ctx);
    if (!module) { diag.print(argv[0], errs()); return 1; }
    Module &m = *module;
    const auto &layout = m.getDataLayout();
    if (layout.getPointerSize() != 4) return 2;
    IRBuilder<> b(ctx);
    auto *ptr = b.getPtrTy();
    auto *word = b.getInt32Ty();
    auto host = [&](Value *v) {
        auto *low = b.CreatePtrToInt(v, word);
        auto *wide = b.CreateZExt(low, b.getInt64Ty());
        auto *bank = b.CreateOr(b.getInt64(1ULL << 32),
                                b.CreateShl(b.CreateAnd(wide, b.getInt64(0x80000000)), 2));
        auto *addr = b.CreateOr(wide, bank);
        return b.CreateIntToPtr(addr, ptr);
    };
    std::ifstream weak(argv[2]), globals(argv[3]);
    std::set<std::string> library;
    std::string name;
    while (weak >> name) library.insert(name);
    unsigned address;
    while (globals >> std::hex >> address >> name)
        if (auto *g = m.getNamedGlobal(name))
            g->replaceAllUsesWith(ConstantExpr::getIntToPtr(b.getInt32(address), ptr));
    auto resolve = m.getOrInsertFunction("jsr_resolve", ptr, word);
    for (auto &f : m) {
        if (f.isDeclaration()) continue;
        if (library.count(f.getName().str())) f.setLinkage(GlobalValue::WeakAnyLinkage);
        f.removeFnAttr("target-cpu");
        f.removeFnAttr("target-features");
        f.removeFnAttr("tune-cpu");
        SmallVector<Instruction *,128> todo;
        for (auto &i : instructions(f)) todo.push_back(&i);
        for (auto *i : todo) {
            b.SetInsertPoint(i);
            if (auto *gep = dyn_cast<GetElementPtrInst>(i)) {
                // Freeze the original struct offsets and array strides.
                MapVector<Value *, APInt> terms;
                APInt constant(32, 0);
                if (!gep->collectOffset(layout, 32, terms, constant)) return 3;
                Value *offset = b.getInt32(constant.getZExtValue());
                for (auto &term : terms)
                    offset = b.CreateAdd(offset, b.CreateMul(b.CreateSExtOrTrunc(term.first, word),
                                                            b.getInt32(term.second.getZExtValue())));
                gep->replaceAllUsesWith(b.CreateGEP(b.getInt8Ty(), gep->getPointerOperand(), offset));
                gep->eraseFromParent();
            } else if (auto *l = dyn_cast<LoadInst>(i)) {
                Value *p = host(l->getPointerOperand());
                if (l->getType()->isPointerTy()) {
                    auto *v = b.CreateAlignedLoad(word, p, l->getAlign(), l->isVolatile());
                    l->replaceAllUsesWith(b.CreateIntToPtr(v, ptr));
                    l->eraseFromParent();
                } else l->setOperand(0, p);
            } else if (auto *s = dyn_cast<StoreInst>(i)) {
                s->setOperand(1, host(s->getPointerOperand()));
                if (s->getValueOperand()->getType()->isPointerTy())
                    s->setOperand(0, b.CreatePtrToInt(s->getValueOperand(), word));
            } else if (auto *mem = dyn_cast<MemIntrinsic>(i)) {
                mem->setDest(host(mem->getRawDest()));
                if (auto *copy = dyn_cast<MemTransferInst>(i))
                    copy->setSource(host(copy->getRawSource()));
            } else if (auto *call = dyn_cast<CallInst>(i)) {
                if (call->isInlineAsm()) continue;
                if (call->isIndirectCall())
                    call->setCalledOperand(b.CreateCall(resolve, b.CreatePtrToInt(call->getCalledOperand(), word)));
                // K&R declarations are not Darwin variadic calls (which put
                // anonymous arguments on the stack rather than in registers).
                if (call->getFunctionType()->isVarArg()) {
                    SmallVector<Type *> types;
                    for (auto &arg : call->args()) types.push_back(arg->getType());
                    call->mutateFunctionType(FunctionType::get(call->getType(), types, false));
                }
            }
        }
    }
    m.setTargetTriple("arm64-apple-macosx15.0.0");
    m.setDataLayout("e-m:o-i64:64-i128:128-n32:64-S128-Fn32");
    if (verifyModule(m, &errs())) return 1;
    m.print(outs(), nullptr);
}
