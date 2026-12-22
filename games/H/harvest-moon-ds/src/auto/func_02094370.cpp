#include "m2c.h"
extern "C" {
struct S {
    s8 p0[0x34];
    s32 f34;
    s8 p38[0xA];
    s16 f42;
    u16 f44;
    u16 f46;
    s8 p48[0x2A];
    s16 f72;
    s16 f74;
    u16 f76;
    s8 p78[0xD4C1 - 0x78];
    u8 cnt;
    s16 f2;
    s16 f4;
    u8 b6;
    u8 b7;
    s8 pad2[8];
    u32 a[6];
    u32 b[6];
};
void func_02094370(S *s) {
    s->cnt = 0;
    if (s->a[0] > (u32) (s->b[0] * 0x50) / 100) {
        s->cnt++;
    }
    if (s->a[1] > (u32) (s->b[1] * 0x50) / 100) {
        s->cnt++;
    }
    if (s->a[2] > (u32) (s->b[2] * 0x50) / 100) {
        s->cnt++;
    }
    if (s->a[3] > (u32) (s->b[3] * 0x50) / 100) {
        s->cnt++;
    }
    if (s->a[4] > (u32) (s->b[4] * 0x50) / 100) {
        s->cnt++;
    }
    if (s->a[5] > (u32) (s->b[5] * 0x50) / 100) {
        s->cnt++;
    }
    if (s->cnt >= 5) {
        {
            s16 sw = s->f4;
            if (sw == 1) {
                s->f42 = 0x3F8;
                s->f44 = 0x81F8;
                s->f46 = 0x6306;
                s->f72 = 0xF8;
                s->f74 = 0x41F8;
                s->f76 = 0xA340;
                s->f2 -= 0x12C;
                if (s->f2 >= 0) {
                    return;
                }
                s->f2 = 0x800;
                s->f4 = 2;
                return;
            }
            if (sw == 2) {
                s->f34 = 0x6500;
                s->f42 = 0x3F8;
                s->f44 = 0x81F8;
                s->f46 = 0x630A;
                s->f72 = 0xF8;
                s->f74 = 0x41F8;
                s->f76 = 0xA342;
                s->f2 -= 0x12C;
                if (s->f2 >= 0) {
                    return;
                }
                if (s->f2 != 0) {
                    return;
                }
                s->f2 = 0x800;
                s->f4 = 3;
                return;
            }
            if (sw == 3) {
                s->f34 = 0x6800;
                if (s->b7 == 0) {
                    s->b7 = 1;
                    s->f2 = 0x800;
                }
                s->f42 = 0x3F8;
                s->f44 = 0x81F8;
                s->f46 = 0x630E;
                s->f72 = 0xF8;
                s->f74 = 0x41F8;
                s->f76 = 0xA344;
                s->f2 -= 0x12C;
                if (s->f2 >= 0) {
                    return;
                }
                s->f2 = 0;
                s->f4 = 4;
                return;
            }
        }
    } else if (s->cnt >= 3) {
        {
            s16 sw = s->f4;
            if (sw == 1) {
                s->f42 = 0x3F8;
                s->f44 = 0x81F8;
                s->f46 = 0x6306;
                s->f72 = 0xF8;
                s->f74 = 0x41F8;
                s->f76 = 0xA340;
                s->f2 -= 0x12C;
                if (s->f2 >= 0) {
                    return;
                }
                s->f2 = 0x800;
                s->f4 = 2;
                return;
            }
            if (sw == 2) {
                s->f34 = 0x6500;
                if (s->b6 == 0) {
                    s->b6 = 1;
                    s->f2 = 0x800;
                }
                s->f42 = 0x3F8;
                s->f44 = 0x81F8;
                s->f46 = 0x630A;
                s->f72 = 0xF8;
                s->f74 = 0x41F8;
                s->f76 = 0xA342;
                s->f2 -= 0x12C;
                if (s->f2 >= 0) {
                    return;
                }
                s->f2 = 0;
                s->f4 = 3;
                return;
            }
        }
    } else {
        if (s->cnt < 1) {
            return;
        }
        s->f4  = 1;
        s->f42 = 0x3F8;
        s->f44 = 0x81F8;
        s->f46 = 0x6306;
        s->f72 = 0xF8;
        s->f74 = 0x41F8;
        s->f76 = 0xA340;
        if (s->f4 != 1) {
            return;
        }
        s->f2 -= 0x12C;
        if (s->f2 >= 0) {
            return;
        }
        s->f2 = 0;
        s->f4 = 2;
    }
}
}
