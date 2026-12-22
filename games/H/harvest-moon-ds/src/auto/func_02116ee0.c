/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
} V;
extern u8 data_0215f2e0[];
extern u16 data_0215f3e0;
s32 func_020b2e18(V *);
s32 func_02116ee0(u8 *self) {
    V v;
    V *p;
    if (*(s16 **) (self + 0x98) == NULL) {
        return 0;
    }
    p   = &v;
    v.a = *(u16 *) (data_0215f2e0 + 0xFE);
    v.b = data_0215f3e0;
    v.a = **(s16 **) (self + 0x98);
    return func_020b2e18(p);
}
