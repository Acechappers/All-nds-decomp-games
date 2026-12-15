/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"
typedef struct F {
    u8 pad[0x24];
    s32 start;
    s32 end;
    u8 pad2[0x1c];
} F;
typedef struct Bit {
    u32 on : 1;
    u32 rest : 31;
} Bit;
typedef struct Tbl {
    u8 pad[0x10];
    void *f10;
    void *f14;
    void *f18;
    void *f1c;
    void *f20;
    void *f24;
    void *f28;
    void *f2c;
    void *f30;
    u32 f34;
} Tbl;
typedef struct A {
    u8 pad[8];
    s32 id;
} A;
extern A data_ov119_020f1a00;
extern u8 *data_ov119_020f1e40;
extern Tbl data_ov119_020f2258;
void func_02013190(F *);
s32 FS_OpenFile(F *, s32);
void *func_0200ed38(u32, s32, s32);
void func_0201360c(F *, void *, s32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, u32);
void MIi_CpuCopy16(void *, void *, s32);
void *func_0200aa50(void);
void *func_0200aa84(void);
void OS_FreeToHeap(u32, s32, void *);
void func_020134b8(F *);
static inline void *ObjA(void) {
    return (void *) 0x6400000;
}
static inline void *ObjB(void) {
    return (void *) 0x6600000;
}

void func_ov119_020ea92c(void) {
    F f;
    s32 id;
    u32 *p4;
    u8 *p5;
    s32 sz;
    u32 usz;
    u32 *q;
    u32 n;
    u32 n3;
    u32 len3;
    u32 len;
    void *buf;
    id = data_ov119_020f1a00.id;
    func_02013190(&f);
    if (FS_OpenFile(&f, id) == 0) {
        return;
    }
    sz = f.end - f.start;
    p4 = func_0200ed38(0, -1, sz);
    if (p4 != NULL) {
        func_0201360c(&f, p4, sz);
        usz = *p4 >> 8;
        p5  = func_0200ed38(0, -1, usz);
        if (p5 != NULL) {
            MI_UncompressLZ8(p4, p5);
            DC_FlushRange(p5, usz);
            MIi_CpuCopy16(p5, data_ov119_020f1e40 + 0x1860, 0x200);
            MIi_CpuCopy16(p5, data_ov119_020f1e40 + 0x1A60, 0x200);
            MIi_CpuCopy16(p5, data_ov119_020f1e40 + 0x1C70, 0x200);
            MIi_CpuCopy16(p5, data_ov119_020f1e40 + 0x1E70, 0x200);
            ((Bit *) (data_ov119_020f1e40 + 0x1C64))->on = 1;
            ((Bit *) (data_ov119_020f1e40 + 0x2074))->on = 1;
            MIi_CpuCopy16(p5 + 0x200, func_0200aa50(), 0x400);
            MIi_CpuCopy16(p5 + 0x200, func_0200aa84(), 0x400);
            MIi_CpuCopy16(p5 + 0x600, data_ov119_020f2258.f20, 0x800);
            MIi_CpuCopy16(p5 + 0xE00, data_ov119_020f2258.f24, 0x800);
            MIi_CpuCopy16(p5 + 0x1600, data_ov119_020f2258.f28, 0x800);
            MIi_CpuCopy16(p5 + 0x1E00, data_ov119_020f2258.f2c, 0x800);
            MIi_CpuCopy16(p5 + 0x2600, data_ov119_020f2258.f30, 0x800);
            MIi_CpuCopy16(p5 + 0x2E00, data_ov119_020f1e40 + 0x1040, 0x200);
            MIi_CpuCopy16(p5 + 0x2E00, data_ov119_020f1e40 + 0x1240, 0x200);
            MIi_CpuCopy16(p5 + 0x2E00, data_ov119_020f1e40 + 0x1450, 0x200);
            MIi_CpuCopy16(p5 + 0x2E00, data_ov119_020f1e40 + 0x1650, 0x200);
            ((Bit *) (data_ov119_020f1e40 + 0x1444))->on = 1;
            ((Bit *) (data_ov119_020f1e40 + 0x1854))->on = 1;
            MIi_CpuCopy16(p5 + 0x3000, (u8 *) ObjA() + 0x8000, 0xC00);
            MIi_CpuCopy16(p5 + 0x3000, (u8 *) ObjB() + 0x8000, 0xC00);
            q                       = (u32 *) (p5 + 0x3C00) + 1;
            n                       = *(u32 *) (p5 + 0x3C00);
            len                     = n * 4;
            buf                     = func_0200ed38(0, -1, len);
            data_ov119_020f2258.f10 = buf;
            MIi_CpuCopy16(q, buf, len);
            q += n;
            len                     = *q++ * 8;
            buf                     = func_0200ed38(0, -1, len);
            data_ov119_020f2258.f14 = buf;
            MIi_CpuCopy16(q, buf, len);
            q += len / 4;
            n3                      = *q++;
            len3                    = n3 * 4;
            buf                     = func_0200ed38(0, -1, len3);
            data_ov119_020f2258.f18 = buf;
            MIi_CpuCopy16(q, buf, len3);
            q += n3 * 4 / 4;
            len                     = *q * 4;
            buf                     = func_0200ed38(0, -1, len);
            data_ov119_020f2258.f1c = buf;
            MIi_CpuCopy16(q + 1, buf, len);
            data_ov119_020f2258.f34 |= 0x800;
            OS_FreeToHeap(0, -1, p5);
        }
        OS_FreeToHeap(0, -1, p4);
    }
    func_020134b8(&f);
}
