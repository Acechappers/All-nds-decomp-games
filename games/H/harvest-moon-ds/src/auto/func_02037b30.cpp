#include "m2c.h"
struct R {
    s32 a, b, c;
};
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual R v7();
};
extern "C" {
R func_02037b30(s8 *b) {
    return ((VC0 *) (b + 4))->v7();
}
}
