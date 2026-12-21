/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020595ac from children-of-mana/src/auto/func_020595ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern void func_02079a8c(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_02079950(u32 dmaNo, const void *src, void *dest, u32 size);
extern void func_02079758(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_02079270(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1 && size > 0x30) {
        func_02079950(dmaNo, src, dest, size);
    } else {
        func_02079a8c(src, dest, size);
    }
}
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_02079758(dmaNo, src, dest, size, callback, arg);
    } else {
        func_02079a8c(src, dest, size);
    }
}
extern u32 data_020c56ac;
extern u32 data_020c569c;
extern u32 data_020c56b0;
extern u32 data_020bcb04;
#pragma thumb off
void func_02079270(void *src, u32 offset, u32 size) {
    void *temp;
    if (!data_020c56ac) {
        temp = (void *) (data_020c569c + offset);
    } else {
        if ((offset + size) < data_020c56b0) {
            temp = (void *) (data_020c569c + offset);
        } else if (offset >= data_020c56b0) {
            temp = (void *) (data_020c56ac + offset - data_020c56b0);
        } else {
            void *temp2 = (void *) data_020c56ac;
            u32 temp1   = data_020c56b0 - offset;
            temp        = (void *) (data_020c569c + offset);
            GXi_DmaCopy32(data_020bcb04, src, temp, temp1);
            GXi_DmaCopy32Async(data_020bcb04, (void *) ((u8 *) src + temp1), temp2, (size - temp1), ((void *) 0),
                               ((void *) 0));
            return;
        }
    }
    GXi_DmaCopy32Async(data_020bcb04, src, temp, size, ((void *) 0), ((void *) 0));
}
