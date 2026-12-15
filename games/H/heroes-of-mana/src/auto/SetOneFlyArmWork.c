/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct V3 {
    s32 x, y, z;
} V3;

typedef struct {
    u8 pad0[4];
    u16 h4;
    u16 h6;
    u16 h8;
    u8 padA[2];
    s32 *wc;
    s32 w10;
    s32 w14;
    s32 w18;
    u8 pad1c[0x7C - 0x1C];
} FlyArm;

typedef struct {
    u8 pad0[0x1C];
    u32 f1c_lo : 12;
    u32 count : 8;
    u32 f1c_hi : 12;
    u8 pad20[0x1E0 - 0x20];
    s32 w1e0;
    u8 pad1e4[0x248 - 0x1E4];
    FlyArm *arms;
} FlyGlobal;

typedef struct {
    s32 kind;
    u16 h4;
    u16 h6;
    u32 arm : 8;
    u32 mode : 5;
    u32 w8b : 19;
} FlyArg;

typedef struct {
    u32 w0lo : 8;
    u32 dir : 3;
    u32 w0hi : 21;
    u8 pad4[0x22 - 4];
    u16 h22;
    u8 pad24[0x110 - 0x24];
} UnitTbl;

typedef struct {
    u32 kind : 8;
    u32 w0hi : 24;
    u16 h4;
    u16 h6;
    u16 h8;
    u16 ha;
    s32 *wc;
    s32 w10;
    s32 w14;
    s32 w18;
    s16 h1c;
    s16 h1e;
    s16 h20;
    u16 h22;
    s32 w24, w28, w2c;
    s32 w30;
    u8 pad34[0x40 - 0x34];
    s32 w40, w44, w48;
    s16 h4c;
    s16 h4e;
    s16 h50;
    u16 h52;
    s32 w54;
    s32 w58;
    s32 w5c;
    u8 pad60[0x7C - 0x60];
} FlyWork;

extern FlyGlobal *data_ov000_02051548;
extern UnitTbl data_ov003_020b0cf0[];

void *func_0200ed38(u32 a, s32 b, s32 c);
void MIi_CpuClear16(s32 v, void *dst, s32 n);
void SetFlyAnimation(void *o, s32 a, s32 b);
void ReadAnaFileOfsSize(s32 ofs, void *dst, s32 size);
void AddFlyArm(void *o, void *c);

void SetOneFlyArmWork(V3 *pos, u16 ang, s32 b, s32 d, s32 e, s32 f, FlyArg *c) {
    FlyArm *arms;
    FlyWork *o;
    FlyArm *src;
    u32 idx;
    s32 anim;
    s32 r;

    arms = data_ov000_02051548->arms;
    o    = func_0200ed38(0, -1, 0x7C);
    MIi_CpuClear16(0, o, 0x7C);
    idx = c->arm;
    if (idx >= data_ov000_02051548->count) {
        idx = 0;
    }
    o->w24 = o->w40 = pos->x;
    o->w28 = o->w44 = pos->y;
    o->w2c = o->w48 = pos->z;
    o->h1c          = ang;
    o->h1e          = b;
    src             = &arms[idx];
    o->w30          = b;
    o->h4c          = e;
    o->h22          = e;
    o->h4e          = d;
    o->h50          = f;
    anim            = 0;
    o->h20          = 0;
    o->h8           = src->h8;
    o->h4           = src->h4;
    o->h6           = src->h6;
    o->wc           = src->wc;
    o->w10          = src->w10;
    o->w14          = src->w14;
    o->w18          = src->w18;
    o->h52          = c->h6;
    o->kind         = c->kind;
    o->ha           = data_ov003_020b0cf0[o->kind].h22;
    switch (c->mode) {
        case 2:
            r      = -(data_ov000_02051548->w1e0 - 0x2A3);
            o->h4e = data_ov003_020b0cf0[c->kind].dir;
            switch ((((s32) data_ov003_020b0cf0[c->kind].dir + ((u16) ((r << 16) / 1200) >> 13)) & 7) >> 1) {
                case 0:
                case 1:
                    anim = 0;
                    break;
                case 2:
                    anim = 1;
                    break;
                case 3:
                    anim = 1;
                    break;
                default:
                    anim = 0;
                    break;
            }
            SetFlyAnimation(o, anim, 0);
            *(u32 *) o |= 0x200;
            break;
        case 3:
        case 6:
            SetFlyAnimation(o, anim, anim);
            *(u32 *) o |= 0x200;
            break;
        default:
        case 0:
        case 1:
        case 4:
        case 5:
            SetFlyAnimation(o, 0, 0);
            break;
    }
    *(u32 *) o |= 0x400;
    if (o->wc[1] == 0) {
        o->w54 = o->wc[2] + (((s32 *) o->wc[3])[1] & ~0xFF000000);
    } else {
        o->w54 = (s32) func_0200ed38(0, -1, o->w14 + 0xC);
        ReadAnaFileOfsSize(o->wc[1] + (((s32 *) o->wc[3])[1] & ~0xFF000000), (void *) o->w54, o->w14 + 0xC);
    }
    o->w58 = o->w5c = -1;
    AddFlyArm(o, c);
}
