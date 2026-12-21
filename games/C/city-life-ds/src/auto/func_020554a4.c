#include "m2c.h"

M2C_UNK func_02055b8c();                            /* extern */

void func_020554a4(void *arg0, s32 arg1) {
    s32 temp_r2;
    u32 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (arg1 == temp_r2) {
        return;
    }
    if (((temp_r2 == 2) && (arg1 != 2)) || ((temp_r2 != 2) && (arg1 == 2))) {
        temp_r2_2 = M2C_FIELD(arg0, u32 *, 0xAC);
        switch (temp_r2_2) {
            default:
                break;
            case 0:
                M2C_FIELD(arg0, u32 *, 0xAC) = 4U;
                break;
            case 1:
                M2C_FIELD(arg0, u32 *, 0xAC) = 4U;
                break;
            case 2:
                M2C_FIELD(arg0, u32 *, 0xAC) = 4U;
                break;
            case 3:
                M2C_FIELD(arg0, u32 *, 0xAC) = 4U;
                break;
            case 4:
                M2C_FIELD(arg0, u32 *, 0xAC) = 0U;
                break;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = arg1;
    func_02055b8c();
}
