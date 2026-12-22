#include "m2c.h"
class O {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 size();
};
struct Raw {
    void *vt;
    s32 x;
    s32 y;
};
extern "C" {
void func_020c2868(Raw *);
u32 func_0201eee8(Raw *, s32, s32);
void func_0201ed5c(Raw *);
u32 func_021337f0(s32 arg) {
    Raw o;
    u32 r;
    s32 ok;
    func_020c2868(&o);
    r  = func_0201eee8(&o, arg, 0);
    ok = r < ((O *) &o)->size();
    if (!ok) {
        r = -1;
    }
    func_0201ed5c(&o);
    return r;
}
}
