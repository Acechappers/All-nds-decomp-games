#include "m2c.h"
class T {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct St {
    s8 p0[2];
    s8 kind;
    s8 p3[0x1A];
    s8 f1d;
};
struct O {
    u8 p0[0x150];
    St *st;
    u8 p1[4];
    void *f158;
};
extern "C" u32 data_0217c7e8;
struct Msg {
    void *vt;
    s32 id;
    s32 pad[8];
    Msg(s32 i) :
        vt(&data_0217c7e8),
        id(i) {}
};
extern "C" void func_02002228(void *, void *);
static inline void say(void *t, s32 id) {
    Msg m(id);
    func_02002228(t, &m);
}
extern "C" {
extern void func_02002228(void *, void *);
extern void func_020e19a4(O *, s32, void *);
extern u32 data_02192db8;
void func_020e1698(O *o, void *a) {
    St *s = o->st;
    if (s->f1d == 0) {
        return;
    }
    if (s->kind == -1) {
        return;
    }
    void *vt = &data_02192db8;
    s32 h    = ((T *) &vt)->v2() / 1500 % 24;
    if (h < 6 || h > 0x15) {
        return;
    }
    h = 0x15 - h;
    if (h == 0) {
        return;
    }
    func_020e19a4(o, h, a);
    switch (o->st->kind) {
        case 0:
            say(o->f158, 0x14);
            break;
        case 1:
            say(o->f158, 0x12);
            break;
        case 2:
            say(o->f158, 0x11);
            break;
        case 3:
            say(o->f158, 0x14);
            break;
        case 4:
            say(o->f158, 0x15);
            break;
        case 5:
            break;
        case 6:
            break;
    }
}
}
