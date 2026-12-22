#include "m2c.h"
typedef union {
    s32 raw;
    struct {
        u8 type : 3;
        u8 a : 2;
        u8 f : 1;
    } b;
    struct {
        u32 type : 3;
        u32 p : 5;
        u32 v : 5;
    } w;
} C;
s32 func_020bb0f4(s32, s32, s32, s32);
C *func_020bf270(s32, s32, s32);
s32 func_020bf2fc(void);
s32 func_020bebb4(s32 a0, s32 a1, s32 a2, s32 a3) {
    C *c = func_020bf270(func_020bf2fc(), a1, a2);
    if (c != 0 && c->raw != -1) {
        if (c->b.f || (c->b.type == 3 && c->w.v >= 6 && c->w.v < 0x17)) {
            if (c->b.type != 1 || c->w.v != 0x14) {
                return func_020bb0f4(a0, a1, a2, a3);
            }
        }
    }
    return 0;
}
