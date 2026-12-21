#include "engine.h"
#include "m2c.h"

M2C_UNK func_0207d280(M2C_UNK, M2C_UNK);

extern s32 data_020ddc48;

s32 func_0208e7cc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    if (M2C_FIELD(arg1, s32 *, 0) != data_020ddc48) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    temp_r1 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r0 == temp_r1) {
        return 1;
    }
    return func_0207d280(temp_r0, temp_r1);
}
