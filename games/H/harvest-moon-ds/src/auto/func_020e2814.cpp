#include "m2c.h"
struct E {
    s8 a;
    u8 p[3];
};
struct Inf {
    u8 p0[2];
    s8 idx;
    u8 p3[0x15 - 3];
    s8 lvl;
    u8 p16[7];
    s8 flag;
};
struct O {
    u8 p0[0x150];
    Inf *inf;
};
extern "C" {
extern void func_020e39f0(u32, s32, s8 *);
void func_020e2814(O *o) {
    s8 pos = o->inf->lvl < 0x28 ? 0x27 : 0x53;
    s8 k   = o->inf->idx;
    if (k == -1 || o->inf->flag == 0) {
        if (pos == 0x27) {
            for (s8 i = 0; i < 0x54; i++) {
                func_020e39f0(((u32 *) o)[i], 0, &pos);
            }
        } else {
            for (s8 i = 0; i < 0x54; i++) {
                func_020e39f0(((u32 *) o)[i], 1, &pos);
            }
        }
    } else {
        s16 skip = k * 0xC;
        if (pos == 0x27) {
            for (s8 i = 0; i < 0x54; i++) {
                if (i == skip) {
                    i += 0xB;
                    if (i >= 0x54) {
                        return;
                    }
                } else {
                    func_020e39f0(((u32 *) o)[i], 0, &pos);
                }
            }
        } else {
            for (s8 i = 0; i < 0x54; i++) {
                if (i == skip) {
                    i += 0xB;
                    if (i >= 0x54) {
                        return;
                    }
                } else {
                    func_020e39f0(((u32 *) o)[i], 1, &pos);
                }
            }
        }
    }
}
}
