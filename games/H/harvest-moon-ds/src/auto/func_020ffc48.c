#include "m2c.h"
typedef struct {
    s16 a;
    s16 b;
    u8 pad[8];
} E;
typedef struct {
    u8 pad[8];
    E *tbl;
    u8 pad2[2];
    u8 idx;
} I;
typedef struct {
    u8 pad[0x84];
    I *info;
} O;
s32 func_020ffc48(O *arg0, s32 arg1, s32 arg2) {
    I *s = arg0->info;
    if (arg1 > s->tbl[s->idx + 1].a) {
        return 1;
    }
    if (arg1 == s->tbl[s->idx + 1].a && arg2 >= s->tbl[s->idx + 1].b) {
        return 1;
    }
    return 0;
}
