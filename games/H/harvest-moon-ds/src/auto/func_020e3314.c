/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 a;
    u8 type;
    u8 pad[8];
    u8 v;
    s8 w;
} E;
typedef struct {
    u8 pad[0x5A54];
    E e[1];
} G;
extern G *data_021c8c5c;
typedef struct {
    s32 p0;
    s32 id;
    u8 pad[2];
    u8 f;
    u8 pad2;
    s32 c;
    s32 x;
    s32 y;
} O;
s8 *func_020f3610(O *);
void func_020f3754(O *, s32);
void func_020e3ac4(O *, s16, s32);
void func_020f368c(O *, s32);
void func_020f36c4(O *, s32);
void func_020f2e8c(void *);
void func_020f2f1c(void *, s32);
void func_020f2e80(void *);
static inline s32 GetC(O *o) {
    if (o->f != 0) {
        return o->c;
    }
    return func_020f3610(o)[4];
}
static inline s32 GetX(O *o) {
    if (o->f != 0) {
        return o->x >> 8;
    }
    return *(s16 *) func_020f3610(o);
}
static inline s32 GetY(O *o) {
    if (o->f != 0) {
        return o->y >> 8;
    }
    return *(s16 *) (func_020f3610(o) + 2);
}
void func_020e3314(O *o, s32 arg1, s8 *arg2) {
    s32 n = o->id;
    E *e  = &data_021c8c5c->e[n - 0x53];
    e->v  = 5;
    func_020f3754(o, arg1);
    func_020e3ac4(o, GetC(o), *arg2);
    func_020f368c(o, GetX(o));
    func_020f36c4(o, GetY(o));
    if (e->type == 4) {
        func_020f2e8c((u8 *) o + 0x40);
        func_020f2f1c((u8 *) o + 0x40, e->w);
        func_020f2e80((u8 *) o + 0x40);
    }
    *arg2 += 2;
}
