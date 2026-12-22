#include "m2c.h"
class VC {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 v8();
};
extern "C" {
void func_020aa4c4(void *, s32);
void func_020aa534(void *);
}
struct T {
    s32 a;
    s32 vt;
    s32 b;
    inline T(s32 id) {
        func_020aa4c4(this, id);
    }
    inline ~T() {
        func_020aa534(this);
    }
};
static inline s32 check(s32 id) {
    T t(id);
    return ((VC *) &t.vt)->v8();
}
extern "C" s32 func_020e9c18(void) {
    s8 n = 0;
    if (check(0xA7)) {
        n++;
    }
    if (check(0xA8)) {
        n++;
    }
    if (check(0xA9)) {
        n++;
    }
    if (check(0xAA)) {
        n++;
    }
    if (check(0xAB)) {
        n++;
    }
    if (check(0xAC)) {
        n++;
    }
    if (check(0xAD)) {
        n++;
    }
    if (check(0xAE)) {
        n++;
    }
    return n;
}
