/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020595ac from children-of-mana/src/auto/func_020595ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern void func_020ab5b4(register const void *srcp, register void *destp, register u32 size);
typedef void (*MIDmaCallback)(void *);
extern void func_020ab460(u32 dmaNo, const void *src, void *dest, u32 size);
extern void func_020ab268(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern void func_020a85c4(void *src, u32 offset, u32 size);
static inline void GXi_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1 && size > 0x30) {
        func_020ab460(dmaNo, src, dest, size);
    } else {
        func_020ab5b4(src, dest, size);
    }
}
static inline void GXi_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg) {
    if (dmaNo != -1) {
        func_020ab268(dmaNo, src, dest, size, callback, arg);
    } else {
        func_020ab5b4(src, dest, size);
    }
}
extern u32 data_020dad60;
extern u32 data_020dad4c;
extern u32 data_020dad64;
extern u32 data_020d50d4;
#pragma thumb off
void func_020a85c4(void *src, u32 offset, u32 size) {
    void *temp;
    if (!data_020dad60) {
        temp = (void *) (data_020dad4c + offset);
    } else {
        if ((offset + size) < data_020dad64) {
            temp = (void *) (data_020dad4c + offset);
        } else if (offset >= data_020dad64) {
            temp = (void *) (data_020dad60 + offset - data_020dad64);
        } else {
            void *temp2 = (void *) data_020dad60;
            u32 temp1   = data_020dad64 - offset;
            temp        = (void *) (data_020dad4c + offset);
            GXi_DmaCopy32(data_020d50d4, src, temp, temp1);
            GXi_DmaCopy32Async(data_020d50d4, (void *) ((u8 *) src + temp1), temp2, (size - temp1), ((void *) 0),
                               ((void *) 0));
            return;
        }
    }
    GXi_DmaCopy32Async(data_020d50d4, src, temp, size, ((void *) 0), ((void *) 0));
}
