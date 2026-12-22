#include "m2c.h"

class VD_02002228 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual s32 v10(s8 *msg);
};

class VC_02002228 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual VD_02002228 *v7(s32 a);
};

extern "C" {

s32 func_02002228(s8 *self, s8 *msg) {
    switch (*(s32 *) (msg + 4)) {
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
            if (*(u8 *) (self + 0xD) != 0) {
                return 0;
            }
            break;
        case 12:
            *(s32 *) (self + 4) = *(s32 *) (msg + 8);
            return 0;
    }
    return ((VC_02002228 *) (self + 0x2C))->v7(0)->v10(msg);
}
}
