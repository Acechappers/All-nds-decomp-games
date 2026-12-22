#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s8 *v7(M2C_UNK);
};

extern "C" {

M2C_UNK func_02002340(s8 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02003e54(s8 *);                      /* extern */
M2C_UNK func_02003e78(s8 *);                      /* extern */
M2C_UNK func_020c62fc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

s32 func_020022c0(s8 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
    M2C_FIELD(arg0, s32 *, 8)  = (s32) M2C_FIELD(((VC0 *) ((s8 *) (arg0) + 0x2C))->v7(0), s32 *, 4);
    func_02003e54(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        func_02003e78(arg0);
        func_020c62fc(1, 1, 1);
    }
    func_02002340(arg0, arg1, arg2, arg3);
    return M2C_FIELD(arg0, s32 *, 8);
}
}
