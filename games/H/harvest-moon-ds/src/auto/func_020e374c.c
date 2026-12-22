#include "m2c.h"
typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b56 : 2;
    u8 b7 : 1;
    u8 kind;
    u8 cnt;
    u8 p3;
    u8 p4, p5;
    u16 v6;
    u16 v8;
    u16 va;
} E;
typedef struct {
    u16 v[5];
} T;
typedef struct {
    u8 pad0[4];
    s32 id;
    u8 f8, f9;
    u8 pad1[0x42];
    u8 f4c, f4d, f4e, f4f;
    s8 f50;
    u8 pad2[0x17];
    s32 f68, f6c;
} O;
extern u8 *data_021c8c5c;
extern T data_0215d15a[];
extern T data_0215d0ce[];
s32 func_020c9fec(s32);
void func_020e5068(O *);
void func_020e374c(O *self) {
    E *e;
    self->f8 = self->f9 = 0;

    e = (E *) (data_021c8c5c + 0x5A54) + (self->id - 0x53);
    if (!e->b0) {
        return;
    }
    self->f68 = 0;
    self->f6c = 0;
    self->f4c = 0;
    self->f4e = 0;
    e->b2     = 0;
    if (!e->b3 && !e->b4) {
        if (e->b56 != 2) {
            e->b56++;
        }
    } else {
        e->b56 = 0;
    }
    e->b3 = 0;
    e->b4 = 0;
    if (e->b56 == 2) {
        if (func_020c9fec(0xA) != 0 && e->cnt != 0) {
            e->cnt--;
        }
    }
    func_020e5068(self);
    if (e->kind == 0 || e->kind == 2) {
        e->v8 = data_0215d15a[e->kind].v[self->f50];
    }
    e->v6 = data_0215d0ce[e->kind].v[self->f50];
    e->b7 = 0;
}
