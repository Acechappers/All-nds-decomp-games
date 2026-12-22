#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 r : 5;
    u32 b : 3;
    u32 r2 : 21;
    u16 c : 6;
    u16 d : 3;
    u16 e : 7;
    u8 pad[0x12];
} E;
typedef struct {
    u8 pad[0x5EAC];
    E e[1];
} G;
extern G *data_021c8c5c;
typedef struct {
    s32 v;
    s32 id;
} O;
O *func_020d34d8(s32, s32);
static inline E *Get(s32 n) {
    return &data_021c8c5c->e[n - 0x37];
}
void func_020d1fe4(s32 arg0) {
    s32 i;
    for (i = 0; i < 0x1C; i++) {
        E *e = Get(func_020d34d8(arg0, i)->id);
        if (e->b == 2) {
            e->b = 0;
            e->d = 0;
        }
    }
}
