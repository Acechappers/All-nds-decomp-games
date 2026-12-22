#include "m2c.h"
typedef struct {
    u8 p[0x10];
    s32 x10, x14, x18;
    u8 p1c[0x24];
    s32 x40, x44, x48;
    u8 p4c[4];
    u8 obj[0x1C];
    s32 x6c;
} S;
typedef struct {
    u8 p[0x8E5C];
    u8 st;
} G;
extern G *data_021c8c5c;
extern s32 data_0215fde0;
extern void func_0212ed34(s32, void *);
extern void func_0212ea20(void *, s32, s32);
extern void func_02004b0c(void *, s32);
void func_020f4094(S *s, s32 a, s32 b) {
    s32 st;
    func_0212ed34(data_0215fde0, (u8 *) s + 0x50);
    st = data_021c8c5c->st;
    if (st == 1) {
        if (a == 9) {
            a = 12;
        }
        if (a == 0xA) {
            a = 13;
        }
    } else if (st == 2) {
        if (a == 9) {
            a = 14;
        }
        if (a == 0xA) {
            a = 15;
        }
    } else if (st == 3) {
        if (a == 9) {
            a = 16;
        }
        if (a == 0xA) {
            a = 17;
        }
    } else if (st == 4) {
        if (a == 9) {
            a = 18;
        }
        if (a == 0xA) {
            a = 19;
        }
    } else if (st == 5) {
        if (a == 9) {
            a = 20;
        }
        if (a == 0xA) {
            a = 21;
        }
    }
    func_0212ea20((u8 *) s + 0x50, a, 0);
    func_02004b0c((u8 *) s + 0x40, 1);
    s->x40 = s->x10 - 0x800;
    s->x44 = s->x14 - 0x2800;
    s->x48 = s->x18;
    s->x6c = (s16) b;
}
