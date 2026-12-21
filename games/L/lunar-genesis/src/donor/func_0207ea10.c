/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205890c from children-of-mana/src/auto/func_0205890c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
extern void func_0207f758(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_0207f4e4(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_0207ea10(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_0207f4e4(dmaNo, src, dest, size, callback, arg);
    } else {
        func_0207f758(src, dest, size);
    }
}
extern u32 data_0213c5d8;
extern u32 data_0213c5d4;
extern u32 data_020abedc;
#pragma thumb off
void func_0207ea10(void *src, u32 offset, u32 size) {
    GXi_DmaCopy32Async(data_020abedc, src, (void *) (data_0213c5d8 + offset - data_0213c5d4), size, ((void *) 0),
                       ((void *) 0));
}
