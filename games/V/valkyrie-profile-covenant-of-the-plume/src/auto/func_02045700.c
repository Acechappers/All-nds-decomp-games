#include "m2c.h"

M2C_UNK func_02045d48(); /* extern */
M2C_UNK func_02047c54();      /* extern */

s32 func_02045700(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r7;
    s32 var_r8;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1AC);
    var_r4  = arg1;
    if (temp_r0 == 0xC) {
        return 0;
    }
    func_02045d48(M2C_FIELD(arg0, s32 *, 0x1B0), arg0 + 0x1E8, arg0 + 0x224, arg0 + 0x424, temp_r0 >> 2,
                  M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x1A4));
    var_r7 = 0;
    var_r8 = 0;
    do {
        func_02047c54(M2C_FIELD(arg0, s32 *, 0x1B4), M2C_FIELD(arg0, s32 *, 0) + var_r8, 0, var_r4);
        var_r7 += 1;
        var_r4 += 0x40;
        var_r8 += 0x40;
    } while (var_r7 < 3);
    M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) + 1);
    return 0x60;
}
