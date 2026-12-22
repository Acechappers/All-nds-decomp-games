/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020595ac from children-of-mana/src/auto/func_020595ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern void func_020083f8(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_020082a4(u32 dmaNo, const void *src, void *dest, u32 size);
extern void func_020080ac(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_0200498c(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1 && size > 0x30) {
        func_020082a4(dmaNo, src, dest, size);
    } else {
        func_020083f8(src, dest, size);
    }
}
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_020080ac(dmaNo, src, dest, size, callback, arg);
    } else {
        func_020083f8(src, dest, size);
    }
}
extern u32 data_020352d8;
extern u32 data_020352c4;
extern u32 data_020352dc;
extern u32 data_020342c4;
#pragma thumb off
void func_0200498c(void *src, u32 offset, u32 size) {
    void *temp;
    if (!data_020352d8) {
        temp = (void *) (data_020352c4 + offset);
    } else {
        if ((offset + size) < data_020352dc) {
            temp = (void *) (data_020352c4 + offset);
        } else if (offset >= data_020352dc) {
            temp = (void *) (data_020352d8 + offset - data_020352dc);
        } else {
            void *temp2 = (void *) data_020352d8;
            u32 temp1   = data_020352dc - offset;
            temp        = (void *) (data_020352c4 + offset);
            GXi_DmaCopy32(data_020342c4, src, temp, temp1);
            GXi_DmaCopy32Async(data_020342c4, (void *) ((u8 *) src + temp1), temp2, (size - temp1), ((void *) 0),
                               ((void *) 0));
            return;
        }
    }
    GXi_DmaCopy32Async(data_020342c4, src, temp, size, ((void *) 0), ((void *) 0));
}
