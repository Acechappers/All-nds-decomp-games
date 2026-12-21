#include "m2c.h"

s32 func_0202ca8c(M2C_UNK);                         /* extern */
s32 func_0202cfac(M2C_UNK);                         /* extern */
s32 func_0202d4e0(M2C_UNK);                         /* extern */
void *func_0202e68c();                              /* extern */
s32 func_0203a674(M2C_UNK);                         /* extern */

s32 func_0202edc4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0_2;
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_0202e68c();
    if (M2C_FIELD(temp_r0, u8 *, 0xC) != 0xFF) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0xE) != 0xFF) {
        return 0;
    }
    if ((func_0202d4e0(arg1) == 8) && (M2C_FIELD(temp_r0, u8 *, 0xB) != 2)) {
        return 0;
    }
    temp_r0_2 = func_0202cfac(arg1);
    if ((temp_r0_2 != 0) && (temp_r0_2 != M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32 *, 0x48))) {
        return 0;
    }
    if ((M2C_FIELD(temp_r0, u8 *, 4) != 0xFF) && (func_0202d4e0(arg1) == 6)) {
        if ((s32) M2C_FIELD(temp_r0, u8 *, 0xB) >= (s32) (func_0202ca8c(arg1) - 1)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (func_0203a674(arg0) == 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(temp_r0, u8 *, 0xB) >= func_0202ca8c(arg1)) {
        return 1;
    }
    return 0;
}
