/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GX_LoadTex from blue-dragon-awakened-shadow/src/donor/GX_LoadTex.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
extern u32 data_020db344;
typedef struct {
    s32 clearImageBank;
    u32 texStartAddr;
    u32 texPlttStartAddr;
    s32 texPlttBank;
    u32 clearImageAddr;
    s32 texBank;
    u32 texStartAddr2;
    u32 texSize1;
} UnkGxLoad3dState;
extern UnkGxLoad3dState data_020fc07c;
extern void func_0200653c(const void *src, void *dest, u32 size);
extern void func_020060d0(u32 dmaNo, const void *src, void *dest, u32 size);
extern void func_02006270(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(void *), void *arg);
static inline void UnkGxCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1 && size > 0x30) {
        func_020060d0(dmaNo, src, dest, size);
    } else {
        func_0200653c(src, dest, size);
    }
}
static inline void UnkGxCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size) {
    if (dmaNo != -1) {
        func_02006270(dmaNo, src, dest, size, 0, 0);
    } else {
        func_0200653c(src, dest, size);
    }
}
void func_0200348c(const void *src, u32 destSlotAddr, u32 size) {
    void *dest;

    if (data_020fc07c.texStartAddr2 == 0) {
        dest = (void *) (data_020fc07c.texStartAddr + destSlotAddr);
    } else if (destSlotAddr + size < data_020fc07c.texSize1) {
        dest = (void *) (data_020fc07c.texStartAddr + destSlotAddr);
    } else if (destSlotAddr >= data_020fc07c.texSize1) {
        dest = (void *) (data_020fc07c.texStartAddr2 + destSlotAddr - data_020fc07c.texSize1);
    } else {
        void *dest2 = (void *) data_020fc07c.texStartAddr2;
        u32 size1   = data_020fc07c.texSize1 - destSlotAddr;
        UnkGxCopy32(data_020db344, src, (void *) (data_020fc07c.texStartAddr + destSlotAddr), size1);
        UnkGxCopy32Async(data_020db344, (u8 *) src + size1, dest2, size - size1);
        return;
    }
    UnkGxCopy32Async(data_020db344, src, dest, size);
}
