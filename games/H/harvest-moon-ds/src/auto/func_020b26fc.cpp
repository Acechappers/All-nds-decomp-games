#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual s32 v5();
};
struct S {
    s32 a;
    s32 o;
    s32 c;
};
extern "C" {
void func_020a88b8(S *, s32);
void func_020a89c4(S *);
s32 func_020a8a28(S *);
s32 func_020b25d0(s32);
s32 func_020b26fc(void) {
    S s;
    s32 n = 0;
    s32 i;
    for (i = 0x37; i < 0x53; i++) {
        s32 r;
        func_020a88b8(&s, i);
        r = func_020a8a28(&s);
        if (r != 1 && r != 2) {
        } else {
            if (((VC0 *) &s.o)->v5() != 0) {
                n += 2;
            } else {
                n += 1;
            }
        }
        func_020a89c4(&s);
    }
    return n >= func_020b25d0(1) * 4;
}
}
