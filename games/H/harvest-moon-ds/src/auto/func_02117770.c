#include "m2c.h"
typedef struct {
    u8 p0[0xC];
    s32 v;
    u8 p1[0xE];
    s8 c0;
    s8 c1;
    s8 d0;
    s8 d1;
} O;
void func_02117770(O *o, s32 k) {
    if (k == 0x24) {
        if (o->c0 == 0) {
            if (o->d0 > 0) {
                if (o->v < 0x1400) {
                    o->v = o->v + 0x400;
                }
            } else if (o->d0 < 0) {
                o->v = o->v - 0x400;
            }
            o->c0 = o->c0 + 1;
        } else if (o->c0 < 0xB) {
            o->c0 = o->c0 + 1;
        } else {
            o->c0 = 0;
            o->d0 = o->d0 * (o->c0 - 1);
        }
    } else if (k == 0x22) {
        if (o->c1 == 0) {
            if (o->d1 > 0) {
                if (o->v < 0x1400) {
                    o->v = o->v + 0x400;
                }
            } else if (o->d1 < 0) {
                o->v = o->v - 0x400;
            }
            o->c1 = o->c1 + 1;
        } else if (o->c1 < 8) {
            o->c1 = o->c1 + 1;
        } else {
            o->c1 = 0;
            o->d1 = o->d1 * (o->c1 - 1);
        }
    }
}
