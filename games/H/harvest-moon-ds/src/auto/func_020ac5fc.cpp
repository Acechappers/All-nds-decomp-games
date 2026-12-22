#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u32 *v4();
    s8 pad[8];
};
extern "C" {
extern s8 *data_021c8c5c;
s32 func_020ac5fc(s32 arg0) {
    s32 n = 0;
    if (arg0 != -1) {
        s32 i;
        VC0 *base = (VC0 *) (data_021c8c5c + 0x7588);
        for (i = 0; i < 0x2D; i++) {
            u32 *bits = base[arg0].v4();
            u32 w     = bits[(u32) i >> 5];
            if (w & (1 << (i & 0x1F))) {
                n++;
            }
        }
    }
    return n;
}
}
