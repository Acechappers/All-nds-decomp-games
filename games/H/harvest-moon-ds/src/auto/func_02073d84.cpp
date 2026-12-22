#include "m2c.h"
class Scr {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u16 *get();
    s32 width;
};
struct S {
    u8 unk_00[6];
    s8 lineH;
    u8 unk_07;
    u8 a8;
    u8 unk_09;
    u8 aA;
    u8 unk_0B[6];
    u8 done;
    u16 tile;
    u8 x;
    u8 unk_15;
    u8 line;
    u8 y;
};
extern "C" {
void func_0202c20c(void *, Scr *, s32, s32, void *);
extern s32 data_0218e9bc;
void func_02073d84(S *s, Scr *scr, void *f) {
    if (s->done != 0) {
        return;
    }
    {
        s32 x;
        u16 *p;
        s32 y;
        s32 t;
        s32 w;
        y              = s->lineH * s->line + s->y;
        w              = scr->width;
        x              = s->x + 3;
        t              = s->tile;
        p              = scr->get();
        (p + y * w)[x] = t + 0x1000;
    }
    {
        s32 x;
        u16 *p;
        s32 y;
        s32 t;
        s32 w;
        t              = s->tile + 1;
        y              = s->lineH * s->line + s->y + 1;
        w              = scr->width;
        x              = s->x + 3;
        p              = scr->get();
        (p + y * w)[x] = t + 0x1000;
    }
    func_0202c20c(f, scr, s->x, s->lineH * s->line + s->y + 1, &data_0218e9bc);
    s->done = 1;
    s->a8   = 1;
    s->aA   = 0;
}
}
