/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct FileInfo {
    u8 pad[0x24];
    u32 start;
    u32 end;
    u8 pad2[0x1c];
} FileInfo;

typedef struct Gfx {
    u8 pad0[0xa18];
    void *aa18;
    void *aa1c;
    void *aa20;
    void *aa24;
    void *aa28;
    void *aa2c;
    void *aa30;
    void *aa34;
    void *aa38;
    void *aa3c;
    void *aa40;
} Gfx;

void func_02013190(void *);
s32 FS_OpenFile(void *, s32);
void *func_0200ed38(u32, s32, s32);
s32 func_0201360c(void *, void *, s32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
static inline void MI_CpuCopy16(void *src, void *dst, s32 size) {
    MIi_CpuCopy16(src, dst, size);
}
u8 *func_0200aaa4(void);
u8 *func_0200aad8(void);
u8 *G2S_GetBG2CharPtr(void);
u8 *func_0200aa84(void);
u8 *G2_GetBG2ScrPtr(void);
u8 *G2_GetBG3ScrPtr(void);
u8 *G2S_GetBG2ScrPtr(void);
u8 *G2S_GetBG3ScrPtr(void);
void OS_FreeToHeap(u32, s32, void *);
void func_020134b8(void *);

extern s32 data_ov120_020f3280;
extern u8 data_ov120_020f42d8;
extern Gfx data_ov120_020f46dc;

void func_ov120_020eaa64(void) {
    FileInfo fi;
    u8 *comp;
    u8 *raw;
    s32 size;
    s32 name;
    u8 *vb;
    u32 rawSize;

    name = data_ov120_020f3280;
    func_02013190(&fi);
    if (FS_OpenFile(&fi, name) == 0) {
        return;
    }
    size = fi.end - fi.start;
    comp = func_0200ed38(0, -1, size);
    if (comp != 0) {
        func_0201360c(&fi, comp, size);
        rawSize = *(u32 *) comp >> 8;
        raw     = func_0200ed38(0, -1, rawSize);
        if (raw != 0) {
            vb = (u8 *) 0x6600000;
            MI_UncompressLZ8(comp, raw);
            DC_FlushRange(raw, rawSize);
            MI_CpuCopy16(raw, (void *) 0x05000000, 0x200);
            MI_CpuCopy16(raw, (void *) 0x05000400, 0x200);
            MI_CpuCopy16(raw + 0x200, (void *) 0x05000200, 0x200);
            MI_CpuCopy16(raw + 0x200, (void *) 0x05000600, 0x200);
            MI_CpuCopy16(raw + 0x800, func_0200aaa4(), 0x8000);
            MI_CpuCopy16(raw + 0x800, func_0200aa84(), 0x8000);
            MI_CpuCopy16(raw + 0x800, func_0200aad8(), 0x8000);
            MI_CpuCopy16(raw + 0x800, G2S_GetBG2CharPtr(), 0x8000);
            MI_CpuCopy16(raw + 0x8800, (void *) 0x06400000, 0xB900);
            MI_CpuCopy16(raw + 0x8800, vb, 0xB900);
            MI_CpuCopy16(raw + 0x8800, vb + 0x10000, 0xB900);
            MI_CpuCopy16(raw + 0x15900, G2S_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x14900, G2S_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x15900, G2_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x14900, G2_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x15100, G2_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x14100, G2_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x15100, G2S_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x14100, G2S_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x16100, data_ov120_020f46dc.aa18, 0x800);
            MI_CpuCopy16(raw + 0x16900, data_ov120_020f46dc.aa1c, 0x800);
            MI_CpuCopy16(raw + 0x17100, data_ov120_020f46dc.aa20, 0x800);
            MI_CpuCopy16(raw + 0x17900, data_ov120_020f46dc.aa24, 0x800);
            MI_CpuCopy16(raw + 0x18100, data_ov120_020f46dc.aa28, 0x800);
            MI_CpuCopy16(raw + 0x18900, data_ov120_020f46dc.aa2c, 0x800);
            MI_CpuCopy16(raw + 0x19100, data_ov120_020f46dc.aa30, 0x800);
            MI_CpuCopy16(raw + 0x19900, data_ov120_020f46dc.aa34, 0x800);
            MI_CpuCopy16(raw + 0x1A100, data_ov120_020f46dc.aa38, 0x800);
            MI_CpuCopy16(raw + 0x1A900, data_ov120_020f46dc.aa3c, 0x800);
            MI_CpuCopy16(raw + 0x1B100, data_ov120_020f46dc.aa40, 0x800);
            MI_CpuCopy16(raw + 0x400, &data_ov120_020f42d8, 0x400);
            OS_FreeToHeap(0, -1, raw);
        }
        OS_FreeToHeap(0, -1, comp);
    }
    func_020134b8(&fi);
}
