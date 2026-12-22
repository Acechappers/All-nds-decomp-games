#include "m2c.h"
typedef struct {
    s32 a;
    u8 b;
    u8 c;
    u16 d;
    s32 e;
} Src;
typedef struct {
    u8 pad[0xD0];
    u8 x;
    u8 pad2[0xB];
    s8 *p;
} Ctx;
typedef struct {
    s32 pad[2];
    s8 *p;
    s32 e;
    s16 b;
    u8 f1;
    u8 f2;
    u8 x;
    u8 c;
    u16 d;
} Obj;
Obj *func_020c8b1c(s32);
void func_020f564c(s32, void (*)(void), Obj *);
void func_020f59b0(void);
void func_020f5938(s32 arg0, Ctx *arg1, Src *arg2) {
    Obj *o = func_020c8b1c(0x18);
    o->p   = arg1->p + arg2->a;
    o->e   = arg2->e;
    o->b   = arg2->b;
    o->f1  = 1;
    o->f2  = 0;
    o->d   = arg2->d;
    o->c   = arg2->c;
    o->x   = arg1->x;
    func_020f564c(arg0, func_020f59b0, o);
}
