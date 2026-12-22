#include "m2c.h"
typedef union {
    struct {
        u8 type : 3;
        u8 a : 1;
        u8 b : 1;
    } s;
    struct {
        u32 type : 3;
        u32 a : 2;
        u32 c : 3;
        u32 d : 5;
    } w;
} H;
s32 func_020baf74(s32, s32, s32, s32);
H *func_020bf270(s32, s32, s32);
s32 func_020bf2fc(void);
s32 func_020be378(s32 arg0, s32 arg1, s32 arg2) {
    H *h = func_020bf270(func_020bf2fc(), arg1, arg2);
    if (h == 0 || !h->s.a || h->s.b) {
        return 0;
    }
    if (h->s.type != 1 || h->w.d == 0x14) {
        return 0;
    }
    return func_020baf74(arg0, arg1, arg2, 1);
}
