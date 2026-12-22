#include "m2c.h"
typedef struct {
    u16 on : 1;
    u16 r : 15;
    u8 x;
    u8 y;
} E;
typedef struct {
    s8 pad[0x61EC];
    E e[1];
} G;
typedef struct {
    u8 w;
    u8 h;
} Sz;
extern G *data_021c8c5c;
extern Sz data_0215a9fc[];
s32 func_020afaa4(s32 x, s32 y, s32 w, s32 h) {
    s32 x2 = x + w;
    s32 y2 = y + h;
    s32 i;
    E *base = data_021c8c5c->e;
    for (i = 3; i < 0x10; i++) {
        E *e = &base[i - 3];
        u8 w;
        if (e->on && (w = data_0215a9fc[i].w) != 0) {
            u8 h  = data_0215a9fc[i].h;
            u8 ex = e->x;
            if (x2 > ex) {
                u8 ey = e->y;
                if (y2 > ey && ex + w > x && ey + h > y) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
