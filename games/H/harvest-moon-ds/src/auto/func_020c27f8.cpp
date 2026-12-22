#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s8 *v8(s32);
};
extern "C" {
s32 *func_020ab304(s32 *, s32 *);
extern s32 data_02192784;
extern s8 *data_021c8c5c;
s32 func_020c27f8(void) {
    s8 *g   = data_021c8c5c;
    s8 *p   = g + 0x33C;
    s32 v   = *(s32 *) (g + 0xFBC);
    s32 sum = 0;
    s32 n   = *func_020ab304(&data_02192784, &v);
    s32 i;
    for (i = 0; i <= n; i++) {
        sum += ((VC0 *) (p + 0x800))->v8(i)[3];
    }
    return sum;
}
}
