/* compiler: 1.2/sp2p3 */
#include "m2c.h"
struct In {
    s32 size;
    s32 pos;
};
struct Out {
    s32 pos;
    u32 rate;
};
struct O;
typedef s32 (*Next)(s32, In *, Out *, void *);
typedef s32 (*Load)(O *, s32);
typedef void (*Reset)(O *);
struct O {
    u8 p0[0xBC];
    u8 state;
    u8 p1[3];
    u16 gen;
    u8 p2[0x10C - 0xC2];
    u32 flags;
    u8 p3[0x138 - 0x110];
    Next next;
    void *ctx;
    s32 cur;
    s32 size;
    u8 p4[0x158 - 0x148];
    u32 step;
    Load load;
    Reset reset;
};
extern "C" {
extern s32 *func_0213a414(s32);
extern void func_0213bc5c(O *, s32);
void func_0213c574(O *o) {
    In in;
    Out out;
    in.size  = o->size;
    in.pos   = o->cur;
    out.pos  = o->cur;
    out.rate = 0;
    if (!o->next(0, &in, &out, o->ctx)) {
        return;
    }
    s32 *p = func_0213a414(out.pos);
    if (!p) {
        return;
    }
    u8 st   = o->state;
    u16 gen = o->gen;
    o->reset(o);
    func_0213bc5c(o, *p);
    if (!o->load(o, *p)) {
        return;
    }
    if (gen != o->gen) {
        return;
    }
    if (st == 0 && o->state != 0) {
        return;
    }
    if (st != 0 && o->state == 0) {
        return;
    }
    o->cur  = out.pos;
    o->step = o->gen * out.rate / 1000;
    if (o->step != 0 && o->state == 2) {
        o->flags |= 0x10;
    } else {
        o->flags &= ~0x10;
    }
    o->flags &= ~0x20;
}
}
