#include "m2c.h"

class VC_0200e554 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 v9();
};

extern "C" {

M2C_UNK func_020c8b34(...);                      /* extern */
M2C_UNK func_020c8b40(...);                         /* extern */
extern M2C_UNK data_0217ccc8;

void *func_0200e554(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0217ccc8;
    if (((VC_0200e554 *) ((s8 *) arg0 + 0xC))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x14));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    func_020c8b34(arg0);
    return arg0;
}
}
