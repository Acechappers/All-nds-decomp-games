#include "m2c.h"

s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b68(s32, M2C_UNK);                    /* extern */
s32 func_02063e90();                                /* extern */
extern void *data_02159220;

s32 func_0203a834(void *arg0) {
    if (((func_02063b30(M2C_FIELD(data_02159220, s32 *, 0x25C), 0) != 0) || (func_02063e90() != 0) ||
         (func_02063b68(M2C_FIELD(data_02159220, s32 *, 0x25C), 8) != 0)) &&
        (M2C_FIELD(arg0, s32 *, 0x34C) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x34C) = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x34C) = 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x34C);
}
