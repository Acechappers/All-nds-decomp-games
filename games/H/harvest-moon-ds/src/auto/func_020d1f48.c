#include "m2c.h"
typedef struct {
    u32 lo : 31;
    u32 top : 1;
    u8 pad[0x14];
} E;
typedef struct {
    u8 pad[0x5EAC];
    E e[1];
} G;
extern G *data_021c8c5c;
typedef struct {
    s32 v;
    s32 id;
    u8 pad[2];
    u8 f;
    u8 pad2;
    s32 c;
} O;
O *func_020d34d8(s32, s32);
s8 *func_020f3610(O *);
static inline E *Get(s32 n) {
    return &data_021c8c5c->e[n - 0x37];
}
void func_020d1f48(s32 arg0, s32 arg1, s32 arg2) {
    s32 k = arg2 - 0x37;
    s32 i;

    for (i = 0; i < 0x1C; i++) {
        if (k == i) {
            continue;
        }
        {
            O *o = func_020d34d8(arg0, i);
            s32 v;
            if (o->f != 0) {
                v = o->c;
            } else {
                v = func_020f3610(o)[4];
            }
            if (arg1 == v) {
                E *e = Get(o->id);
                if (!e->top) {
                    e->top = 1;
                    return;
                }
            }
        }
    }
}
