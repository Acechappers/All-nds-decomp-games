#include "m2c.h"
typedef struct {
    s32 type;
    s32 id;
    s32 pad;
    s32 a;
    s32 b;
    s32 x;
    s32 y;
    s32 c;
} O;
typedef struct {
    s32 p0;
    s32 p1;
    s32 x;
    s32 y;
} T;
T *func_02121150(s32, s32);
O *func_02129190(s32);
void func_02128e38(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    T *t = func_02121150(arg1, arg2);
    O *o = func_02129190(arg0);
    if (o != 0 && t != 0) {
        s32 x, y;
        o->type = 1;
        o->id   = arg2;
        y       = t->y;
        x       = t->x;
        o->a    = arg3;
        o->b    = arg4;
        o->x    = x + 0x8000;
        o->y    = y + 0x6000;
        o->c    = arg5;
    }
}
