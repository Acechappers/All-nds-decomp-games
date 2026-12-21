/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205890c from children-of-mana/src/auto/func_0205890c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
extern void func_020ab5b4(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_020ab268(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_020a7720(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_020ab268(dmaNo, src, dest, size, callback, arg);
    } else {
        func_020ab5b4(src, dest, size);
    }
}
extern u32 data_020dad3c;
extern u32 data_020dad38;
extern u32 data_020d50d4;
#pragma thumb off
void func_020a7720(void *src, u32 offset, u32 size) {
    GXi_DmaCopy32Async(data_020d50d4, src, (void *) (data_020dad3c + offset - data_020dad38), size, ((void *) 0),
                       ((void *) 0));
}
