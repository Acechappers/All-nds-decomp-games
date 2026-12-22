#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct E {
    u8 v;
    u8 pad[3];
    bool is(u8 x) const {
        return v == x;
    }
};
extern "C" {
extern E data_0215a698[];
s32 func_020a31e4(C *self) {
    u32 a = (self->v2() / 36000) % 30;
    u32 b = (self->v2() / 1080000) % 4;
    u8 t  = b * 30 + a;
    for (s32 i = 0; i < 14; i++) {
        if (data_0215a698[i].is(t)) {
            return i;
        }
    }
    return -1;
}
}
