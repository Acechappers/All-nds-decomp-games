#include "m2c.h"
extern "C" {
extern char data_02192db8[];
extern u8 *data_021c8c5c;
}
struct Clk {
    void *vt;
};
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
s32 func_020f2704(u8 *self) {
    void *o = data_02192db8;
    switch ((((V *) &o)->v2() / 1080000) & 3) {
        case 0:
            if (self[0x85] + 1 == 5 && *(u16 *) (data_021c8c5c + 0x59C0) >= 40000) {
                return 0x33;
            }
            break;
        case 1:
            if (self[0x85] + 1 == 6) {
                return 0x31;
            }
            break;
        case 2:
            if (self[0x85] + 1 == 6) {
                return 0x32;
            }
            break;
        case 3:
            break;
    }
    return 0x3B;
}
}
