#include "m2c.h"

s32 func_020697c0();                                /* extern */
M2C_UNK func_020c5a14(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK data_020d7760;

void func_02000f30(s32 arg0, M2C_UNK arg1) {
    func_020c5a14(func_020697c0() + 4, &data_020d7760, arg1);
}
