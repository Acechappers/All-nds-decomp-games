#include "m2c.h"
void func_0212eb34(void *);
void func_0212ea20(void *, s32, s32);
s16 func_020c9f74(s32);
void func_0212d7e8(void *, s32, s32, void *, s32);
extern u8 data_022c4ccc[];
typedef struct {
    u8 pad[0x10];
    u8 obj[0x17];
    u8 done;
    u8 pad2[4];
} E;
typedef struct {
    s32 anim;
    s32 pad;
} I;
typedef struct {
    E e[0x12];
    u8 pad[0x15d4 - 0x12 * 0x2c];
    I *items;
    u8 res[0x400];
    s16 timer[0x7f];
    s16 count;
} S;
void func_020a1908(S *self) {
    s16 i;
    s16 n;
    E *e;
    I *items;
    s16 *t;
    if (self->count == 0) {
        return;
    }
    items = self->items;
    t     = self->timer;
    e     = self->e;
    for (i = 0; i < self->count; e++, items++, t++, i++) {
        if (*t == 0) {
            func_0212eb34(e->obj);
            if (e->done == 0) {
                func_0212ea20(e->obj, items->anim, 0);
                *t = func_020c9f74(0x3C);
            }
        } else {
            (*t)--;
        }
    }
    for (n = self->count; n != 0; n--) {
        func_0212d7e8(data_022c4ccc, 0, 0, self, 0);
        self = (S *) &self->e[1];
    }
}
