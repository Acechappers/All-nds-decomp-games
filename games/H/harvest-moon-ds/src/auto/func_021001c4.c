#include "m2c.h"
typedef struct {
    u8 pad[4];
    u8 w;
    u8 h;
} D;
extern s8 *data_021c8c5c;
extern D data_022c3ec0;
s8 *func_021001c4(s32 arg0, s32 arg1, s32 arg2) {
    s8 *p;
    arg1 -= 1;
    arg2 -= 4;
    if ((u32) arg1 >= data_022c3ec0.w || (u32) arg2 >= data_022c3ec0.h) {
        return 0;
    }
    p = data_021c8c5c + 0x4E6C + (data_022c3ec0.w * arg2 + arg1);
    if (arg0 == 0x39) {
        p += 0x366;
    }
    return p;
}