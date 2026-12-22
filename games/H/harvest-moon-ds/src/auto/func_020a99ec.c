#include "m2c.h"
extern u8 *data_021c8c5c;
typedef struct {
    u32 lo : 31;
    u32 f : 1;
    u8 pad[0x14];
} E;
typedef struct {
    u8 pad[0x5eac];
    E e[1];
} S;
typedef struct {
    s32 x;
    s32 id;
} A;
void func_020a99ec(A *a, s32 v) {
    ((S *) data_021c8c5c)->e[a->id - 0x37].f = v;
}
