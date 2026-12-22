#include "m2c.h"
struct R {
    s32 a;
    s32 b;
};
class VS {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual R *v8(s32);
};
class VC {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
s32 func_020c5d38(void);
extern s8 data_02192db8[];
extern s8 *data_021c8c5c;
}
struct Clock {
    s8 *vt;
    inline Clock() {
        vt = data_02192db8;
    }
    inline u32 get() {
        return ((VC *) this)->v2();
    }
};
static inline u32 Hour() {
    Clock c;
    return (c.get() / 1500) % 24;
}
static inline s32 Ge20() {
    return Hour() >= 20;
}
static inline s32 Lt6() {
    return Hour() < 6;
}
static inline u32 Season() {
    Clock c;
    return (c.get() / 1080000) % 4;
}
extern "C" s32 func_021211a4(s8 *self) {
    if ((u32) (((VS *) (self + 0x36A8))->v8(0)->b - 0x2E) <= 3) {
        return 0x2A;
    }
    switch (func_020c5d38()) {
        case 1:
            return 5;
        case 3:
            return 6;
        case 4:
            return 6;
    }
    s32 n = Hour() >= 20;
    if (!n) {
        n = Hour() < 6;
    }
    if (n) {
        return 8;
    }
    if (data_021c8c5c[0xFE0] == 2) {
        return 9;
    }
    switch (Season()) {
        case 0:
            return 1;
        case 1:
            return 2;
        case 2:
            return 3;
        case 3:
            return 4;
    }
}
