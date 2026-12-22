#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
    virtual s32 v4();
};
extern "C" {
void func_020a88b8(void *, s32);
s32 func_020a8a28(void *);
void func_020a89c4(void *);
}
struct G {
    s32 x;
    s32 obj;
    s32 z;
    G(s32 i) {
        func_020a88b8(this, i);
    }
    ~G() {
        func_020a89c4(this);
    }
};
extern "C" {
s32 func_020aa12c(s32 a0, s32 a1, s32 a2, s32 i) {
    for (; i < 0x53; i++) {
        G g(i);
        if (func_020a8a28(&g) == 0) {
            continue;
        }
        s32 ok1 = 1;
        s32 r   = func_020a8a28(&g);
        if (a0 != r && a0 != 5) {
            ok1 = 0;
        }
        s32 ok2 = 1;
        s32 p   = ((V *) &g.obj)->v3();
        if (a1 != p && a1 != -1) {
            ok2 = 0;
        }
        s32 ok3 = 1;
        s32 q   = ((V *) &g.obj)->v4();
        if (a2 != q && a2 != -1) {
            ok3 = 0;
        }
        if (ok1 && ok2 && ok3) {
            return i;
        }
    }
    return -1;
}
}
