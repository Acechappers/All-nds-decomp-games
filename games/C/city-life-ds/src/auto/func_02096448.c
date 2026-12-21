#include "m2c.h"

M2C_UNK func_020154b0(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
M2C_UNK func_0209224c(s32);                         /* extern */
M2C_UNK func_02097a60(s32);                         /* extern */
M2C_UNK func_02097a78(void *);                      /* extern */
M2C_UNK func_02097bfc(s32);                         /* extern */
extern M2C_UNK data_020e3734;
extern M2C_UNK data_020e3748;
extern M2C_UNK func_02097a74;

void *func_02096448(void *arg0) {
    s32 var_r6;
    s32 var_r7;

    func_020154b0(arg0 + 4, 3, 0x38, func_02097a60, &func_02097a74);
    func_02097a60(arg0 + 0xB8);
    func_02097bfc(arg0 + 0xF0);
    func_0209224c(arg0 + 0x108);
    M2C_FIELD(arg0, M2C_UNK **, 0x547C) = &data_020e3734;
    M2C_FIELD(arg0, M2C_UNK **, 0x5480) = &data_020e3748;
    M2C_FIELD(arg0, s32 *, 0xAC)        = 0;
    M2C_FIELD(arg0, s8 *, 0xB0)         = -1;
    M2C_FIELD(arg0, s32 *, 0xB4)        = 0;
    func_02097a78(arg0 + 0xB8);
    var_r6                         = 0;
    M2C_FIELD(arg0, s32 *, 0x5484) = 1;
    var_r7                         = 0;
    M2C_FIELD(arg0, s32 *, 0x5488) = 1;
    do {
        func_02097a78(arg0 + 4 + var_r7);
        var_r6 += 1;
        var_r7 += 0x38;
    } while (var_r6 < 3);
    return arg0;
}
