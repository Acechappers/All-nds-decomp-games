#include "m2c.h"

s32 func_02088794();                                /* extern */
extern M2C_UNK data_020c9948;

s32 func_02088750(void) {
    if (M2C_FIELD(&data_020c9948, s32 *, 4) == -1) {
        M2C_FIELD(&data_020c9948, s32 *, 4) = 0x80000001;
        M2C_FIELD(&data_020c9948, s32 *, 4) = (s32) (M2C_FIELD(&data_020c9948, s32 *, 4) | func_02088794());
    }
    return M2C_FIELD(&data_020c9948, s32 *, 4);
}
