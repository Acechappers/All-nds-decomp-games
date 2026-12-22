#include "m2c.h"
struct O {
    u8 p[0x4150];
    s32 pageB;
    s32 pageA;
};
extern "C" {
extern s32 func_0201b40c(s32 *, const void *, const void *);
extern u8 data_0217f88c[], data_0217f890[], data_0217f894[], data_0217f898[];
s32 func_0201dccc(O *o, s32 id) {
    switch (id) {
        case 0:
            return 3;
        case 1:
            return 4;
        case 2:
            return 5;
    }
    if (func_0201b40c(&id, data_0217f88c, data_0217f890)) {
        s32 p, lo, hi, v;
        p  = o->pageA;
        v  = id - 3;
        hi = (p + 1) * 0x12;
        lo = p * 0x12;
        if (v >= lo && v < hi) {
            return v - lo + 6;
        }
    } else if (func_0201b40c(&id, data_0217f894, data_0217f898)) {
        s32 p, lo, hi, v;
        p  = o->pageB;
        v  = id - 0x39;
        hi = (p + 1) * 0x12;
        lo = p * 0x12;
        if (v >= lo && v < hi) {
            return v - lo + 0x18;
        }
    }
    return -1;
}
}
