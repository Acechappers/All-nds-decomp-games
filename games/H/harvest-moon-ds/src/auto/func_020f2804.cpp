#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Clock {
    void *vt;
};
extern "C" {
extern s8 data_02192db8[];
extern s8 data_0215d7ec[], data_0215d981[], data_0215db16[], data_0215dcab[];
s32 func_020c9f74(s32);
s32 func_020f2804(u8 *self) {
    u8 list[8];
    Clock c;
    c.vt  = data_02192db8;
    s32 n = 0;
    s8 *tbl;
    switch ((((C *) &c)->v2() / 1080000) % 4) {
        case 0:
            tbl = data_0215d7ec;
            break;
        case 1:
            tbl = data_0215d981;
            break;
        case 2:
            tbl = data_0215db16;
            break;
        case 3:
            tbl = data_0215dcab;
            break;
    }

    for (u8 i = 0; i < 0x2D; i++) {
        s8 v = ((s8(*)[9])(tbl + self[0x84]))[i][0];
        if (v == 0) {
            continue;
        }
        s8 t = *(s8 *) (self + 0x86);
        if (t > 0) {
            if (v > 0 && v <= (self[0x85] + 1) * t) {
                list[n] = i, n = (u8) (n + 1);
            }
        } else if (t < 0 && v < 0) {
            if (v >= (self[0x85] + 1) * t) {
                list[n] = i, n = (u8) (n + 1);
            }
        }
    }
    if (n == 0) {
        return 0x3B;
    }
    if (n - 1 <= 1) {
        return list[0];
    }
    return list[func_020c9f74(n - 1)];
}
}
