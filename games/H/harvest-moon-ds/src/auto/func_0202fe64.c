#include "m2c.h"
typedef struct {
    u8 *p;
    s32 a;
    s32 b;
} T;
typedef struct {
    u8 pad[0x2584];
    s32 n;
    T e[1];
} O;
extern void func_02017904(u8 *, u8 *, s32);
void func_0202fe64(u8 *self, s32 a, s32 b) {
    O *o         = (O *) self;
    u8 *tbl[7]   = {self + 0x2544, self + 0x2504, self + 0x24C4, self + 0x2484, self + 0x2444, self + 0x2404, self + 0x23C4};
    o->e[o->n].p = tbl[o->n];
    o->e[o->n].b = b;
    func_02017904(o->e[o->n].p, self + 0x23B4, a);
    o->n++;
}
