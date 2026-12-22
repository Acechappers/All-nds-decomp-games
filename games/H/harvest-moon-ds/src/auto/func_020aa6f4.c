#include "m2c.h"
typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 3;
    u8 p[11];
} E;
typedef struct {
    s32 x;
    s32 id;
} A;
typedef struct {
    u8 pad[0x5a54];
    E e[1];
} G;
extern G *data_021c8c5c;
void func_020aa6f4(A *a, s32 v) {
    E *e = &data_021c8c5c->e[a->id - 0x53];
    if (v != 0) {
        e->b4 = 1;
    }
    e->b3 = 1;
    e->b0 = 1;
}
