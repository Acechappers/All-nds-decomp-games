#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s8 *v7(u32);
};
extern "C" {
s32 func_020b289c(s8 *);
s32 func_020b28b4(s8 *, s8 *);
s32 func_0201f028(s8 *self, s8 *key, s32 n) {
    u32 i;
    s32 total;
    s8 *e;
    s32 room;
    s32 c;
    total = n;
    for (i = 0; i < ((VC0 *) self)->v2(); i++) {
        e = ((VC1 *) (*(s8 **) (self + 4)))->v7(i);
        if (func_020b28b4(e, key) != 0) {
            if (n > 0x63 - e[3]) {
                n -= 0x63 - e[3];
                e[3] = 0x63;
            } else {
                e[3] += n;
                n = 0;
            }
        } else if (func_020b289c(e) != 0) {
            *(s16 *) e = *(s16 *) key;
            if (n > 0x63) {
                c = 0x63;
            } else {
                c = n;
            }
            n -= c;
            e[2] = key[2];
            e[3] = c;
        }
        if (n == 0) {
            break;
        }
    }
    return total - n;
}
}
