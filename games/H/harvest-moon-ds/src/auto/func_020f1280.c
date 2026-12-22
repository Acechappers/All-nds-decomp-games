#include "m2c.h"
typedef struct {
    u8 pad[0x1C];
    s16 s1c;
    u8 pad2[0x61F0 - 0x1E];
    u16 f0 : 1;
    u16 fr : 15;
} G;
void func_020b02d4(s32, s16);
s32 func_020bb9fc(s32, s32, s32, u8, s32);
void func_020c57c4(s32);
void func_020ca11c(s32, s32);
extern G *data_021c8c5c;
s32 func_020f1280(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 r = func_020bb9fc(arg1, arg2, arg3, arg4, 0);
    func_020ca11c(arg0[1] + 0x84, 3);
    if (r != -1 && data_021c8c5c->s1c == -1) {
        if (!data_021c8c5c->f0) {
            arg0[0x2D] += r;
            if (arg0[0x2D] > 99) {
                arg0[0x2D] = 99;
            }
        } else {
            func_020b02d4(0, r);
        }
        func_020c57c4(0x76B);
        return 1;
    }
    return 0;
}
