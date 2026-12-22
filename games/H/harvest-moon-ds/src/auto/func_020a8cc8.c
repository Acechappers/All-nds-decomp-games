#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 n : 5;
    u32 x : 3;
    u32 f1 : 10;
    u32 f2 : 10;
    u32 top : 1;
    s8 pad[0x14];
} E;
typedef struct {
    s8 pad[0x5EAC];
    E e[1];
} G;
extern G *data_021c8c5c;
typedef struct {
    s32 x;
    s32 id;
} A;
void func_020a8cc8(A *arg0, u32 arg1) {
    s32 v = arg1;
    if (v < 0) {
        v = 0;
    }
    if ((u32) v > 1000) {
        v = 1000;
    }
    data_021c8c5c->e[arg0->id - 0x37].f2 = v;
}
