#include "m2c.h"
class I {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4();
};
struct Raw {
    s32 a;
    void *vt;
    s32 c;
};
extern "C" {
void func_020aa4c4(Raw *, s32);
void func_020aa534(Raw *);
s32 func_0211f5d8(s32 base) {
    s32 i;
    for (i = 0; i < 12; i++) {
        Raw r;
        s32 v;
        func_020aa4c4(&r, base + i);
        v = ((I *) &r.vt)->v4();
        func_020aa534(&r);
        if (v < 0xFF) {
            return 0;
        }
    }
    return 1;
}
}
