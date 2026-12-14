/* compiler: 2.0/sp1p5 -profile */
/* r60 c6: MATCH (explicit k iv + declperm + k+=,i++ order) */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Desc;

typedef struct {
    s32 w0;
    s32 w4;
    u8 b8;
    u8 b9;
} Tbl;

typedef struct {
    u8 pad[0x8];
    u8 b8;
    u8 b9;
    u8 pad2[2];
    u32 w0c_lo : 21;
    u32 f21 : 1;
    u32 w0c_hi : 10;
    u8 pad3[0x3e - 0x10];
    u8 b3e;
    u8 pad4[0x72 - 0x3f];
    u16 h72;
} Icon;

typedef struct {
    u8 pad[0x20];
    u32 w20_lo : 17;
    u32 f17 : 1;
    u32 w20_hi : 14;
    u8 pad2[0x264 - 0x24];
    s32 w264;
} G1;

typedef struct {
    u8 pad[0x160];
    u8 *p160;
    u8 pad2[0x610 - 0x164];
    u8 *p610;
} H1;

Tbl *LoadNclNceNcg2Table(Desc *, s32, s32, s32);
Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
void SetColorRoll(void *, s32, s32, s32, s32, s32, s32);
char *getNameString(s32, s32, s32 *);
void PutStringByObj(char *, char *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
void SetPaletteDataToVram(void *, s32);
s32 SearchCanUseObjPalNo(s32, s32);

extern G1 *data_ov000_02051548;
extern H1 *data_ov000_0205154c;

void Put_MissionGameOver(void) {
    Icon *ic;
    s32 i;
    Desc d;
    Tbl *p;
    s32 len;
    s32 k;
    s32 y;
    char *name;
    Tbl *q;

    data_ov000_02051548->f17 = 1;
    d.a                      = 5;
    d.b                      = 0xb;
    d.c                      = 1;
    d.d                      = 4;
    p                        = LoadNclNceNcg2Table(&d, 0, 4, 2);
    if (p == 0) {
        return;
    }
    ic = SetStatusIcon(0xffa5, 0, 0x80, 0x60, p->b9, 0, 0, (u8 *) data_ov000_02051548 + 0x78c, p->w0, 1);
    ic->b3e |= 0x80;
    ic->f21 = 0;
    SetColorRoll(data_ov000_0205154c->p610 + p->b9 * 0x20, p->w4, 5, 0xb, 1, 0, 6);
    d.a = 5;
    d.b = 0xb;
    d.c = 1;
    d.d = 3;
    q   = LoadNclNceNcg2Table(&d, 0, 4, 1);
    if (q == 0) {
        return;
    }
    for (i = 0, k = 0; i < 3; k += 0xc0, i++) {
        y       = (k + 0xc0) / 4;
        ic      = SetStatusIcon(0xffa6 + i, 0, 0x80, y, q->b8, 0, 0, (u8 *) data_ov000_02051548 + 0x78c, q->w0, 0);
        ic->h72 = 0;
        ic->b3e |= 0x80;
        ic->b8  = 0x60;
        ic->b9  = 0xc;
        ic->f21 = 0;
        name    = getNameString(7, i + 0xc, &len);
        PutStringByObj(name, name + len, 0, 0x80, y - 6, 0, 1, 0, 0, 1, i + 1);
        if (name != 0) {
            OS_FreeToHeap(0, -1, name);
        }
    }
    SetPaletteDataToVram(data_ov000_0205154c->p160 + *(u16 *) ((u8 *) data_ov000_0205154c + 0x570) * 0x20, 5);
    data_ov000_02051548->w264 = SearchCanUseObjPalNo(1, 0);
    *(u16 *) ((u8 *) data_ov000_0205154c + 0x602) |= 1 << data_ov000_02051548->w264;
    SetPaletteDataToVram(data_ov000_0205154c->p160 + data_ov000_02051548->w264 * 0x20, 4);
}
