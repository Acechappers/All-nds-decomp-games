#include "m2c.h"
typedef struct {
    s16 a;
    s16 b;
    s8 c;
    s8 pad[3];
} P;
typedef struct {
    u32 a : 3;
    u32 n : 5;
    u32 st : 3;
    u32 rest : 21;
    s8 pad[7];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 6;
    s8 pad2[0xC];
} E;
extern s8 *data_021c8c5c;
typedef struct {
    s32 x;
    s32 id;
} A;
void func_020a9ee8(A *arg0, s32 arg1) {
    s8 *g  = data_021c8c5c;
    s32 id = arg0->id;
    E *e;
    P *p;
    if (arg1 != ((P *) (g + 0xFDC))[id].c) {
        return;
    }
    e = &((E *) (g + 0x5EAC))[id - 0x37];
    if ((u32) (e->st - 3) <= 1) {
        return;
    }
    if (e->f1) {
        p    = &((P *) (g + 0xFDC))[id];
        p->a = 0x290;
        p->b = 0x218;
        p->c = 1;
    } else {
        e->st = 5;
    }
}
