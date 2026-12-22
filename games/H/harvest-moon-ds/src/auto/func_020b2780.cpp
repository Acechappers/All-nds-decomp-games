#include "m2c.h"
struct E {
    u8 p0;
    u8 kind;
    u8 x;
    u8 y;
    u16 f0 : 1;
    u16 f1 : 1;
    u16 f : 14;
    u16 p;
};
struct G {
    u8 p[0x6170];
    E e[1];
};
extern "C" {
extern G *data_021c8c5c;
extern void func_020f4468(s32, s32, s32, s32);
extern void func_020f4548(s32);
extern void func_020f52e0(u8, s32, s32, s32, s32);
extern void func_020f5310(u8, s32, s32, s32, s32);
void func_020b2780(void) {
    for (s32 id = 0x41; id < 0x48; id++) {
        s32 i    = id - 0x41;
        E *e     = &data_021c8c5c->e[i];
        s32 x    = e->x * 16;
        s32 y    = e->y * 16;
        u32 show = e->f0;
        u32 alt  = e->f1;
        if (e->kind != 0xFF) {
            func_020f4548(id);
            show = 1;
            alt  = e->kind != 1;
        }
        if (show) {
            if (alt == 0) {
                func_020f52e0(i, x + 8, y + 0x50, x + 0x18, y + 0x60);
            } else {
                func_020f5310(i, x + 8, y + 0x50, x + 0x18, y + 0x60);
            }
        } else {
            func_020f52e0(i, 0, 0, 0, 0);
            func_020f5310(i, 0, 0, 0, 0);
            func_020f4468(1, i + 6, 0, 0);
        }
    }
}
}
