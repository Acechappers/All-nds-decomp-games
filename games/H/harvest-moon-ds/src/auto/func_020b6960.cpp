#include "m2c.h"
struct Clock {
    void *vt;
};
extern "C" {
extern s8 data_02192db8[];
extern u8 data_0219b7f0[];
s32 func_020b52d0(s32, s32);
s32 func_020b621c(s32);
s32 func_020ab59c(s32);
s32 func_020a31e4(Clock *);
u8 func_020b6960(s32 a0, s32 a1, s32 a2) {
    s32 r = func_020b52d0(a1, a2);
    s32 c = func_020b621c(a0);
    if (r != -1 && c != -1) {
        if (a1 == 0xB) {
            return 0xE;
        }
        if (a1 == 0x4E) {
            return 0xC;
        }
        if (c < 0x35) {
            if (func_020ab59c(a0) != -1) {
                Clock k;
                k.vt = data_02192db8;
                if (func_020a31e4(&k) == 1 && (u32) (a1 - 0x6C) <= 1) {
                    return 0xD;
                }
            }
            if (a1 == 0x48 || a1 == 0x4D || a1 == 0x4B || a1 == 0x49) {
                return 0xA;
            }
            if (a1 == 0x4A || a1 == 0x4C || (u32) (a1 - 0x4F) <= 1) {
                return 0xB;
            }
        }
        r = r * 0x8A + c;
        return data_0219b7f0[r];
    }
    return 7;
}
}
