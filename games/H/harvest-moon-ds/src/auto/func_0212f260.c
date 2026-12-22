#include "m2c.h"
typedef struct {
    u8 p[0xE4];
    u16 a;
    u8 q[0x16];
    u16 b;
} G;
extern G data_022c528c;
extern u8 data_022c535c[];
extern u8 data_022c5374[];
s32 func_0212cd60(void *, s32);
void func_0212df10(s32, s32, u16, s32);
void func_0212df34(s32, s32, s32, u16, s32);
void func_0212f260(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r;
    u16 id;
    if (arg3 != 0) {
        r = func_0212cd60(data_022c535c, 2);
    } else {
        r = func_0212cd60(data_022c5374, 2);
    }
    if (arg3 != 0) {
        id = ++data_022c528c.a;
    } else {
        id = ++data_022c528c.b;
    }
    func_0212df34(arg0, arg1, r, id, arg3);
    func_0212df10(arg0, r, id, arg2);
}
