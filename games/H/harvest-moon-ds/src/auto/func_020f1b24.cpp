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
extern u16 *data_0219387c[];
}
static inline u32 hour() {
    Clock c;
    c.vt = data_02192db8;
    return (((C *) &c)->v2() / 1500) % 24;
}
extern "C" {
void func_020f1b24(u8 *self) {
    if (hour() < 6) {
        *(u16 *) (self + 0x8C) = data_0219387c[self[0x84]][3];
    } else if (hour() < 9) {
        *(u16 *) (self + 0x8C) = data_0219387c[self[0x84]][0];
    } else if (hour() >= 0x11) {
        if (hour() < 0x14) {
            *(u16 *) (self + 0x8C) = data_0219387c[self[0x84]][2];
        } else {
            *(u16 *) (self + 0x8C) = data_0219387c[self[0x84]][3];
        }
    }
}
}
