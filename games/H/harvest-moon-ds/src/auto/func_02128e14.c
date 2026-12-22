#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    u8 pad[0x18];
} Ent;
typedef struct {
    s32 x;
    Ent e[10];
} Obj;
void func_02128e14(Obj *arg0) {
    s32 i;
    for (i = 0; i < 10; i++) {
        arg0->e[i].a = 0;
        arg0->e[i].b = 0;
    }
}
