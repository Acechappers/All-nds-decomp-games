#include "m2c.h"
class V3 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual u32 v3();
    void *q[2];
};
class V7 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual u8 *v7(s32);
};
extern "C" {
extern u16 data_021c8cd4;
extern u16 data_021c8cd6;
s32 func_02022064(u8 *self) {
    s32 hit  = (((V3 *) (self + 0x1694))->v3() | (data_021c8cd6 & 0xFF3)) != 0;
    s32 st   = *(s32 *) (self + 0x16D4);
    s32 held = (data_021c8cd4 & 0xFF3) != 0;
    switch (st) {
        case 2:
            if (self[0x11] & hit) {
                s32 n = ++*(s32 *) (self + 0x16DC);
                switch (*((V7 *) (self + 0x16F4))->v7(n)) {
                    case 0:
                        *(s32 *) (self + 0x16D4) = 5;
                        break;
                    case 10:
                        *(s32 *) (self + 0x16D4) = 3;
                        break;
                    case 12:
                        *(s32 *) (self + 0x16D4) = 4;
                        break;
                    default:
                        *(s32 *) (self + 0x16D4) = 1;
                        break;
                }
            }
            break;
        case 1:
            if (held) {
                *(s32 *) (self + 0x16D8) = *(s32 *) (self + 0x16EC);
            }
            break;
    }
    if (self[0x11] != 0 && *(s32 *) (self + 0x16D4) != 5) {
        return 1;
    }
    return 0;
}
}
