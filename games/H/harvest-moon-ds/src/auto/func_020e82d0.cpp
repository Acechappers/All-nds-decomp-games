#include "m2c.h"
struct A {
    s8 unk_0[4];
    s32 f4;
    s8 unk_8[2];
    u8 bA;
    u8 unk_b;
    s32 fC;
    s32 f10;
    s32 f14;
    s8 unk_18[0x24];
    s32 f3C;
    s8 unk_40[0xC];
    u8 f4C;
    s8 unk_4d[2];
    s8 f4F;
    s8 f50;
    u8 unk_51;
    s16 h52;
    s16 h54;
    s16 unk_56;
    s32 f58;
    s32 f5C;
    s32 unk_60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 unk_70;
    s8 *f74;
};
struct R {
    u8 b0 : 2;
    u8 b2 : 1;
    u8 b3 : 4;
    u8 b7 : 1;
    u8 b1;
    u8 unk_2[2];
    s16 h4;
    s16 h6;
    s16 h8;
    s16 unk_a;
};
struct Msg {
    void *p;
    s32 n;
    s8 rest[32];
};
extern "C" {
extern s8 *data_021c8c5c;
extern u8 data_0215d244[];
extern s32 data_022bf150;
extern u8 data_0215d2c4[];
extern u8 data_0215d24c[];
extern u8 data_0215d254[];
extern u8 data_0215d25c[];
extern u8 data_0215d264[];
extern u16 data_0215d15a[][5];
void func_020f3778(A *, s32, s32);
extern s8 data_0217c7e8[];
void func_020e5354(A *, s32);
s32 func_020c9f74(s32);
void func_020e5504(A *);
s8 *func_020f3610(A *);
s32 func_020be408(s32, s32 *, s32 *, s32 *);
void func_020f3a94(A *, s32);
void func_020cf470(s32, s32, s32, s32, s32, u8 *, s32, s32, s32);
void func_020f39e4(A *, s32);
void func_020e4c80(A *, s32, s32 *, s32 *);
s32 func_020bed1c(s32, s32, s32, s32 *, u8 *);
s32 func_020be7ac(s32, s32, s32, u8 *);
s32 func_020b02b8(s32);
void func_020b0280(s32, s32);
void func_020e51e8(A *);
void func_02002228(s8 *, Msg *);
void func_020f3830(A *, s32, s32);
}
static inline R *gr(s32 id) {
    return (R *) (data_021c8c5c + 0x254 + 0x5800) + (id - 0x53);
}
static inline s32 st(A *a) {
    return a->bA != 0 ? a->fC : *(s8 *) (func_020f3610(a) + 4);
}
extern "C" {
void func_020e82d0(A *a) {
    R *rec = gr(a->f4);
    if (rec->h8 == 0 || a->f4F == 0) {
        rec->h8 = data_0215d15a[rec->b1][a->f50];
        s32 sx, sy;
        u8 flag;
        a->f64 = func_020be408(st(a), &sx, &sy, 0);
        if (a->f64 != 0) {
            if (a->f4F == 1) {
                func_020be7ac(st(a), sx, sy, &flag);
                func_020f3778(a, sx << 4, sy << 4);
                func_020e51e8(a);
                *(u8 *) rec |= 4;
                s32 res = (s16) a->f64;
                if (a->f4 == 0x5F) {
                    res = res * data_0215d25c[a->f50];
                } else {
                    res = res * data_0215d264[a->f50];
                }
                if (flag) {
                    func_020b0280(0, (s16) (res + func_020b02b8(0)));
                } else {
                    func_020b0280(1, (s16) (res + func_020b02b8(1)));
                }
                Msg m;
                s8 *t = a->f74;
                m.p   = data_0217c7e8;
                m.n   = 0x12;
                func_02002228(t, &m);
            }
        } else {
            a->f4C  = 1;
            rec->h6 = 0;
            rec->h4 = 0;
        }
        a->f4F = 1;
    } else {
        rec->h8--;
    }
}
}
