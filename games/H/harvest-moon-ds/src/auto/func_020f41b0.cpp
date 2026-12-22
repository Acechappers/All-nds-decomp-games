#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual M2C_UNK v6();
};

extern "C" {

M2C_UNK func_020f3c84(s8 *, M2C_UNK);             /* extern */

void func_020f41b0(s8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (temp_r1 == 0) {
        return;
    }
    if (temp_r1 > 0) {
        temp_r1_2                    = temp_r1 - 1;
        M2C_FIELD(arg0, s32 *, 0x6C) = temp_r1_2;
        if (temp_r1_2 == 0) {
            ((VC0 *) (arg0))->v6();
        }
    }
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 0x800);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - 0x2800);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    func_020f3c84(arg0 + 0x40, 0);
}
}
