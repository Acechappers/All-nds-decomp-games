#include "m2c.h"
struct D {
    u8 p[0x10];
    s16 a;
    u8 b;
    u8 c;
};
struct O {
    u8 p0[0x10];
    s32 x;
    s32 y;
    u8 p1[0x1DC - 0x18];
    D *d;
    u8 p2[0x20C - 0x1E0];
    void *h;
};
struct Msg {
    void *vt;
    s32 n;
    s32 pad[8];
};
struct Pt {
    s16 x;
    u16 y;
};
extern "C" {
extern char data_0217c7e8[];
s8 *func_020f3630(O *);
s32 func_020f50bc(s32, s32);
s32 func_020fb990(s32, Pt *);
s32 func_020bb0f4(s32, s32, s32, Pt *);
void func_021175f0(void *, void *, s32, s32);
void func_02002228(void *, void *);
}
static inline void send(void *h, Msg *m, s32 n) {
    m->vt = data_0217c7e8;
    m->n  = n;
    func_02002228(h, m);
}
extern "C" {
s32 func_02113f44(O *o) {
    s32 id = func_020f3630(o)[4];
    s32 tx, ty;
    Pt pt;
    switch (func_020f3630(o)[5]) {
        case 0:
            tx = o->x >> 12;
            ty = (o->y - 0x1000) >> 12;
            break;
        case 1:
            tx = (o->x + 0x1000) >> 12;
            ty = o->y >> 12;
            break;
        case 2:
            tx = o->x >> 12;
            ty = (o->y + 0x1000) >> 12;
            break;
        case 3:
            tx = (o->x - 0x1000) >> 12;
            ty = o->y >> 12;
            break;
    }
    if (id == 0x35) {
        s32 py = ty << 12;
        s32 px = tx << 12;
        s32 r  = func_020f50bc(px, py);
        if (r != -1) {
            if (func_020fb990(r, &pt)) {
                Msg m;
                o->d->a = pt.x;
                o->d->b = pt.y;
                o->d->c = 1;
                func_021175f0((u8 *) o + 0x98, &o->d->a, px + 0x800, py + 0x800);
                send(o->h, &m, 0xB);
                return 1;
            }
        }
    } else {
        if (func_020bb0f4(id, tx, ty, &pt)) {
            Msg m;
            o->d->a = pt.x;
            o->d->b = pt.y;
            o->d->c = 1;
            func_021175f0((u8 *) o + 0x98, &o->d->a, (tx << 12) + 0x800, (ty << 12) + 0x800);
            send(o->h, &m, 0xB);
            return 1;
        }
    }
    return 0;
}
}
