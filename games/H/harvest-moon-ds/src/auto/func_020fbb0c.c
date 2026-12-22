#include "m2c.h"
typedef struct {
    u32 f0 : 1;
    u32 f1 : 1;
    u32 f2 : 1;
    u32 f3 : 1;
    u32 f4 : 2;
    u32 f5 : 7;
    u32 f6 : 5;
    u32 f7 : 3;
    u32 f8 : 6;
    u32 f9 : 1;
    u32 f10 : 1;
    u32 f11 : 3;
} B;
extern B *func_020fbe8c(u32, s32 *, s32 *);
extern s32 func_0214ce28(s32);
extern void func_020caf70(void *, s32, s32, s32, s32);
extern void func_020f7ca4(s32, s32, s32, s32);
extern void func_020f7c54(s32, s32, s32, s32);
extern s32 func_020faa9c(s32, s32, s32, s32);
extern char data_022beb04[];
extern s32 data_022c20a8;
s32 func_020fbb0c(u32 arg0) {
    s32 x, y;
    B *b;
    s32 t;
    b = func_020fbe8c(arg0, &x, &y);
    if (b->f0 == 0) {
        return -1;
    }
    b->f0  = 0;
    b->f1  = 0;
    b->f2  = 0;
    b->f3  = 0;
    b->f4  = 0;
    b->f5  = 0;
    b->f6  = 0;
    b->f7  = 0;
    b->f8  = 0;
    b->f9  = 0;
    b->f10 = 0;
    t      = func_0214ce28((x + 2) << 11);
    func_020caf70(data_022beb04, 0x35, 0xB, t, func_0214ce28((y + 3) << 11));
    if (data_022c20a8 != 0) {
        func_020f7ca4(data_022c20a8, x + 1, y + 1, arg0 % 3 + 6);
        t = data_022c20a8;
        func_020f7c54(t, func_020faa9c(t, 1, x, y), 4, 3);
    }
    return 0;
}
