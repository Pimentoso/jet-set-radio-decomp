/* Register offsets in Darwin thread state. */
#include <stddef.h>
#include <sys/ucontext.h>
typedef uint64_t greg_t;
#define GREGS(ctx) ((greg_t *)&(ctx)->uc_mcontext->__ss)
#define REG_INDEX(reg) (offsetof(__typeof__(((ucontext_t *)0)->uc_mcontext->__ss), reg) / sizeof(greg_t))
#if defined(__aarch64__)
#define REG_RIP REG_INDEX(__pc)
#define REG_RBP REG_INDEX(__fp)
#define REG_RSP REG_INDEX(__sp)
#else
#define REG_RAX REG_INDEX(__rax)
#define REG_RBX REG_INDEX(__rbx)
#define REG_RCX REG_INDEX(__rcx)
#define REG_RDX REG_INDEX(__rdx)
#define REG_RDI REG_INDEX(__rdi)
#define REG_RSI REG_INDEX(__rsi)
#define REG_RBP REG_INDEX(__rbp)
#define REG_RSP REG_INDEX(__rsp)
#define REG_R8 REG_INDEX(__r8)
#define REG_R9 REG_INDEX(__r9)
#define REG_R10 REG_INDEX(__r10)
#define REG_R11 REG_INDEX(__r11)
#define REG_R12 REG_INDEX(__r12)
#define REG_R13 REG_INDEX(__r13)
#define REG_R14 REG_INDEX(__r14)
#define REG_R15 REG_INDEX(__r15)
#define REG_RIP REG_INDEX(__rip)
#endif
