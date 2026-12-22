#include "m2c.h"
typedef struct {
    u8 pad[0x3C];
    s32 k;
    u8 pad2[0x12];
    s16 h52;
    s16 h54;
} S;
extern s8 data_0215d2d4[];
extern s32 func_020c9fec(s32);
extern s32 func_020c9f74(s32);
extern void func_020f3a94(S *, s32);
extern void func_020f39e4(S *, s32);
void func_020e7694(S *s) {
    s32 r;
    if (s->h54 == 0) {
        if (s->k == 3) {
            func_020f3a94(s, 0);
        } else {
            r = 0;
            if (s->k == 0) {
                if (func_020c9fec(0x50) != 0) {
                    r = 1;
                }
            } else if (s->k == 5) {
                if (func_020c9fec(0x32) != 0) {
                    r = 1;
                }
            } else if (s->k == 7) {
                if (func_020c9fec(0x46) != 0) {
                    r = 1;
                }
            }
            if (r != 0) {
                func_020f3a94(s, data_0215d2d4[func_020c9f74(9)]);
            }
            func_020f39e4(s, func_020c9f74(3));
        }
        s->h54 = func_020c9f74(0xB4) + 0x3C;
        s->h52 = 0;
    }
    s->h54 = s->h54 - 1;
}
