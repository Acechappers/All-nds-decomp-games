/* compiler: 2.0/base */
#include "m2c.h"
typedef struct {
    u16 x0;
    u16 y0;
    u16 x1;
    u16 y1;
    s32 v;
} R;
extern R data_0215def4[];
extern R data_0215df18[];
s8 func_020f5340(s32 arg0, s32 arg1, s32 arg2) {
    u8 i;
    u32 n;
    R *t;
    if (arg0 == 6) {
        t = data_0215def4;
        n = 3;
    } else if (arg0 == 7) {
        t = data_0215df18;
        n = 7;
    }
    for (i = 0; i < n; i++) {
        if (arg1 >= t[i].x0 << 8 && arg1 <= t[i].x1 << 8 && arg2 >= t[i].y0 << 8 && arg2 <= t[i].y1 << 8) {
            return t[i].v;
        }
    }
    return -1;
}
