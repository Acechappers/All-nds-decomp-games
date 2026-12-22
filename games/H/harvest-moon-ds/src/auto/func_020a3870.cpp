#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Clock {
    void *vt;
    u32 get() {
        return ((C *) this)->v2();
    }
};
struct P {
    s32 a, b;
};
struct S {
    u8 pad[0x100];
    P cur, prev, old;
};
extern "C" {
extern s8 data_02192db8[];
extern u8 *data_021c8c5c;
void func_020a3324(void *);
void func_0214173c(s32, void *, s32);
void func_020a3870() {
    Clock c;
    c.vt = data_02192db8;
    S *s = (S *) (data_021c8c5c + 0x6228);
    if (((C *) &c)->v2() / 36000 % 30 != 0) {
        return;
    }
    s->old  = s->prev;
    s->prev = s->cur;
    func_020a3324(&s->cur);
    func_0214173c(0, s, 0xF0);
}
}
