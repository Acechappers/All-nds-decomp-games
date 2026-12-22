#include "m2c.h"
typedef struct {
    s8 pad[0x18];
    s16 x;
    u8 a : 1;
    u8 b : 1;
    u8 rest : 6;
} O;
void func_0212eaa0(O *o, s16 v) {
    o->x = v;
    o->a = 1;
    o->b = 1;
}
