#include "m2c.h"
typedef struct {
    u8 a;
    u8 b;
} B2;
typedef struct {
    u16 a;
    u16 b;
} H2;
typedef struct {
    u8 pad[0x10];
    void *data;
    u8 x14;
    u8 x15;
    u8 x16;
    u8 x17;
    u8 pad18[2];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 6;
    u8 x1b;
} A;
void func_0212eac0(A *a) {
    if (a->x1b != 0) {
        a->x16 = ((B2 *) a->data)[a->x14].a;
        a->x15 = ((B2 *) a->data)[a->x14].b;
    } else {
        a->x16 = ((H2 *) a->data)[a->x14].a;
        a->x15 = ((H2 *) a->data)[a->x14].b;
    }
    a->x17 = a->x16;
    a->f0  = 1;
    a->f1  = 1;
}
