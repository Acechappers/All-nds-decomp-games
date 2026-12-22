#include "m2c.h"

M2C_UNK func_020047d4();                     /* extern */
extern M2C_UNK data_020b6ac4;
extern s32 data_020b6af4;

void func_020418d0(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_020b6ac4, s32 *, 8) == 0) {
        temp_r4 = *(s32 *) 0x04000210;
        func_020047d4(1);
        data_020b6af4 = temp_r4;
    }
    M2C_FIELD(&data_020b6ac4, s32 *, 8) = (s32) (M2C_FIELD(&data_020b6ac4, s32 *, 8) + 1);
}
