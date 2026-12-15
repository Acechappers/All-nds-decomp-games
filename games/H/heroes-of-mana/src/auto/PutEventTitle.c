/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 f0 : 5;
    u32 r5 : 27;
} GD0;

typedef struct {
    u32 r0 : 10;
    u32 f10 : 8;
    u32 r18 : 14;
} GD8;

typedef struct {
    u32 b0 : 1;
    u32 r1 : 31;
} G760;

typedef struct {
    u8 p0[0xd0];
    GD0 d0;
    u8 pd4[4];
    GD8 d8;
    u8 pdc[0x760 - 0xdc];
    G760 w760;
} GW;

typedef struct {
    u8 p0[0x154];
    u16 h154;
    u8 p156[0x604 - 0x156];
    u16 h604;
} GS;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} FPrm;

extern GW *data_ov000_02051548;
extern GS *data_ov000_0205154c;

void OS_SleepThread(s32);
void GX_SetBankForBG(s32);
void MIi_CpuClear16(s32, void *, s32);
u8 *func_02001598(s32, s32 *);
void *ReadFileAndUncomp(s32, FPrm *, s32 *);
void *ReadAnaFile(s32, FPrm *, s32 *);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(s32, s32, void *);

void PutEventTitle(s32 no, s32 sub) {
    FPrm prm;
    void *scr[2];
    void *chr[2];
    void *pal[2];
    s32 size;
    s32 tmp;
    u8 *buf;
    s32 i;
    u8 *base;
    void *p;
    u8 *e;

    if (sub == 0) {
        data_ov000_02051548->d8.f10  = no;
        data_ov000_02051548->d0.f0   = 7;
        data_ov000_02051548->w760.b0 = 0;
        OS_SleepThread(0);
        data_ov000_02051548->w760.b0 = 0;
        OS_SleepThread(0);
        data_ov000_02051548->w760.b0 = 0;
        OS_SleepThread(0);
        return;
    }
    GX_SetBankForBG(0x40);
    *(u16 *) 0x0400000a = (*(u16 *) 0x0400000a & 0x43) | 0x700;
    *(u16 *) 0x0400000a &= ~3;
    scr[0] = (void *) 0x06003800;
    chr[0] = (void *) 0x06000000;
    pal[0] = (void *) 0x05000000;
    *(u16 *) 0x0400000a &= ~0x40;
    MIi_CpuClear16(0, chr[0], 0x20);
    MIi_CpuClear16(0, scr[0], 0x800);
    *(u16 *) 0x0400100a = (*(u16 *) 0x0400100a & 0x43) | 0x104;
    scr[1]              = (void *) 0x06200800;
    chr[1]              = (void *) 0x06204000;
    pal[1]              = (void *) 0x05000400;
    *(u16 *) 0x0400100a &= ~3;
    *(u16 *) 0x0400000a &= ~0x40;
    MIi_CpuClear16(0, chr[1], 0x20);
    MIi_CpuClear16(0, scr[1], 0x800);
    if (no != 0) {
        buf  = func_02001598(4, &tmp);
        base = buf + no * 12 + sub * 6 + 8;
        for (i = 0; i < 2; i++) {
            prm.a = 7;
            prm.b = 0;
            prm.c = 1;
            e     = base + (i ^ 1) * 3;
            prm.d = e[0];
            if (prm.d != 0) {
                p = ReadFileAndUncomp(4, &prm, &size);
                MIi_CpuCopy16(p, chr[i], size);
                if (p != 0) {
                    OS_FreeToHeap(0, -1, p);
                }
            }
            prm.a = 7;
            prm.b = 0;
            prm.c = 2;
            prm.d = e[1];
            if (prm.d != 0) {
                p = ReadFileAndUncomp(4, &prm, &size);
                MIi_CpuCopy16(p, scr[i], size);
                if (p != 0) {
                    OS_FreeToHeap(0, -1, p);
                }
            }
            prm.a = 7;
            prm.b = 0;
            prm.c = 0;
            prm.d = e[2];
            if (prm.d != 0) {
                p          = ReadAnaFile(4, &prm, &size);
                *(u16 *) p = 0;
                MIi_CpuCopy16(p, pal[i], size);
                if (p != 0) {
                    OS_FreeToHeap(0, -1, p);
                }
            }
        }
        if (buf != 0) {
            OS_FreeToHeap(0, -1, buf);
        }
    }
    data_ov000_0205154c->h154 = 2;
    *(u32 *) 0x04000000       = (*(u32 *) 0x04000000 & ~0x1f00) | (data_ov000_0205154c->h154 << 8);
    data_ov000_0205154c->h604 = 2;
    *(u32 *) 0x04001000       = (*(u32 *) 0x04001000 & ~0x1f00) | (data_ov000_0205154c->h604 << 8);
    *(u16 *) 0x0400104a       = (*(u16 *) 0x0400104a & ~0x3f) | 0x22;
    *(u16 *) 0x0400104a       = (*(u16 *) 0x0400104a & ~0x3f00) | 0x200;
}
