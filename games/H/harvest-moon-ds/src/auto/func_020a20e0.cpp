#include "m2c.h"
struct P {
    s32 x, y, a, b, c, d;
};
struct O {
    P p[0x7C];
};
struct F {
    u8 p[0x11E4];
    u32 off[0x7C];
};
extern "C" {
extern void func_0212d7e8(void *, s32, s32, void *, s32);
extern u8 data_022c4ccc[];
extern s16 data_0215fb08[];
void func_020a20e0(u8 *self) {
    P *p       = (P *) self;
    s16 *state = (s16 *) (self + 0x10E6);
    s16 *frame = (s16 *) (self + 0xFE8);
    for (s16 i = 0; i < 0x7C; i++, p++, state++, frame++) {
        if (*state == 1) {
            p->y -= 0x80;
            (*frame)++;
            (*frame)++;
            *frame = (u8) *frame;
            s16 v  = data_0215fb08[*frame];
            if ((v & 0x8000) == 0x8000) {
                u32 d = ((u8) v ^ 0xFF) << 5;
                p->x += ((F *) self)->off[i];
                p->x -= (((F *) self)->off[i] = d);
            } else {
                u32 d = (u32) (v << 24) >> 19;
                p->x -= ((F *) self)->off[i];
                p->x += (((F *) self)->off[i] = d);
            }
            if ((p->y >> 8) < -0x10) {
                *state = 0;
            }
            func_0212d7e8(data_022c4ccc, 0, 0, p, 1);
        }
    }
}
}
