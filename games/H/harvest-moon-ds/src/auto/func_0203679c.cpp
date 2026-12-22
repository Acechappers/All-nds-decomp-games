#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
};
extern "C" {
u32 func_020a8a28(s8 *);
extern s32 data_02152f14[];
extern s32 data_02152f24[];
s32 func_0203679c(s8 *arg0) {
    s32 t = ((VC0 *) (arg0 + 4))->v3();
    switch (func_020a8a28(arg0)) {
        case 3:
            return t == 2 ? 0x24 : 0x23;
        case 4:
            return t == 2 ? 0x15 : 0x14;
        case 1:
            return data_02152f14[t];
        case 2:
            return data_02152f24[t];
    }
    return 0x23;
}
}
