#include "m2c.h"
struct K {
    s16 a;
    u8 b;
};
s32 func_020c2e90(struct K *);
s32 func_0203fb00(s16 arg0) {
    struct K k;
    s32 i;
    k.a = arg0;
    for (i = 0; i < 100; i++) {
        k.b = i;
        if (func_020c2e90(&k) != 0) {
            return 1;
        }
    }
    return 0;
}
