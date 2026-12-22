#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u16 *v4();
};
extern "C" {
void func_0202c13c(s32 a0, s8 *self, s32 x, s32 y, u32 c) {
    s32 w;
    if (c <= 0x39 && c >= 0x30) {
        c -= 0x1D;
    } else {
        switch (c) {
            case 0x20:
                c = 1;
                break;
            case 0x25:
                c = 0x1F;
                break;
            case 0x4C:
                c = 0x21;
                break;
            case 0x78:
                c = 0x1D;
                break;
            case 0x48:
                c = 0xF;
                break;
            case 0x63:
                c = 0x1E;
                break;
            case 0x3D:
                c = 0x20;
                break;
            case 0x47:
                c = 0x22;
                break;
        }
    }
    w                                                          = *(s32 *) (self + 4);
    *(s16 *) ((s8 *) ((VC0 *) self)->v4() + y * w * 2 + x * 2) = c;
}
}
