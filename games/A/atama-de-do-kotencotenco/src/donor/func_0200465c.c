/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02008028 from code-lyoko/src/donor/func_02008028.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
extern void func_020083f8(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_020080ac(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_0200465c(void *src, u32 size);
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_020080ac(dmaNo, src, dest, size, callback, arg);
    } else {
        func_020083f8(src, dest, size);
    }
}
extern u32 data_020352d0;
extern u32 data_020342c4;
#pragma thumb off
void func_0200465c(void *src, u32 size) {
    GXi_DmaCopy32Async(data_020342c4, src, (void *) (data_020352d0 + 0x20000), size, ((void *) 0), ((void *) 0));
}
