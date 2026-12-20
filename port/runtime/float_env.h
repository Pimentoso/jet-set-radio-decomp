#ifndef PORT_FLOAT_ENV_H
#define PORT_FLOAT_ENV_H

/* The PAL title replay needs round-to-nearest before the game truncates
   scaled clip lengths to integers. With round-to-zero, 48 * (5/6) becomes
   39.999996f and the short jump misses the next rail. Keep flush-to-zero. */
#if defined(__aarch64__)
static inline unsigned fp_read(void)
{
    unsigned long fpcr;
    __asm__ volatile("mrs %0, fpcr" : "=r"(fpcr));
    return (unsigned)fpcr;
}
static inline void fp_write(unsigned flags)
{
    __asm__ volatile("msr fpcr, %0" :: "r"((unsigned long)flags) : "memory");
}
#define FP_HOST 0u
#define FP_GAME (1u << 24)
#else
#include <xmmintrin.h>
#define fp_read _mm_getcsr
#define fp_write _mm_setcsr
#define FP_HOST 0x1F80u
#define FP_GAME 0xFFC0u
#endif
#endif
