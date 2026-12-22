#include "m2c.h"
typedef struct {
    u32 p : 8;
    u32 f : 3;
    u32 q : 21;
    u8 r[0x14];
} E;
typedef struct {
    s32 x;
    s32 id;
} A;
typedef struct {
    u8 pad[0x5eac];
    E e[1];
} G;
extern u8 *data_021c8c5c;
void func_020a8bd4(A *a, s32 v) {
    ((G *) data_021c8c5c)->e[a->id - 0x37].f = v;
}
