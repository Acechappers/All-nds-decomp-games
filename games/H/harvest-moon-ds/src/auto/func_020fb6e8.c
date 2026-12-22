#include "m2c.h"
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 rest : 29;
} F;
void func_020f7ca4(s32, s32, s32, s32);
F *func_020fbe8c(u32, s32 *, s32 *);
extern s32 data_022c20a8;
s32 func_020fb6e8(u32 arg0) {
    s32 x, y;
    F *f = func_020fbe8c(arg0, &x, &y);
    if (f->b0) {
        return 0;
    }
    f->b0 = 1;
    f->b1 = 0;
    f->b2 = 0;
    func_020f7ca4(data_022c20a8, x + 1, y + 1, (arg0 % 3) * 2);
    return 1;
}
