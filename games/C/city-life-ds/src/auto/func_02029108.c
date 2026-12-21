#include "m2c.h"

M2C_UNK func_020074d0();                            /* extern */
extern M2C_UNK data_021a4344;

s32 func_02029108(s32 *arg0, s32 *arg1) {
    if ((M2C_FIELD(&data_021a4344, s32 *, 0x44) == 0) && (arg1 == NULL)) {
        func_020074d0();
    }
    if ((M2C_FIELD(&data_021a4344, s32 *, 0x3C) == 0) && (*arg0 == 0)) {
        func_020074d0();
    }
    return (*arg1 * 0xC) + *arg0;
}
