#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_02062fc0();                      /* extern */
M2C_UNK func_02071cb8();                            /* extern */
extern M2C_UNK data_020a8c94;
extern M2C_UNK data_020a8d54;

void *func_02074908(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a8c94;
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &data_020a8d54;
    if (M2C_FIELD(arg0, s32 *, 0x110) != 0) {
        func_02071cb8();
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
    }
    func_02062fc0(arg0);
    func_0204e410(arg0);
    return arg0;
}
