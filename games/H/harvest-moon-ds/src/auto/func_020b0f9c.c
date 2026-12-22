#include "m2c.h"
typedef struct {
    u8 on;
    u8 kind;
    u8 x;
    u8 y;
    s8 pad[4];
} E;
extern s32 data_021c8c5c;
static inline E *get(s32 i) {
    E *t = (E *) (data_021c8c5c + 0x6170);
    return t + (i - 0x41);
}
s32 func_020b0f9c(s32 x, s32 y, s32 w, s32 h) {
    s32 x2 = x + w;
    s32 y2 = y + h;
    s32 i;
    for (i = 0x41; i < 0x48; i++) {
        s32 ew, eh;
        E *e = get(i);
        if (e->kind == 2) {
            ew = 5;
            eh = 6;
        } else if (e->kind == 1) {
            ew = 6;
            eh = 6;
        } else {
            continue;
        }
        if (x2 > e->x && y2 > e->y && e->x + ew > x && e->y + eh > y) {
            return 1;
        }
    }
    return 0;
}
