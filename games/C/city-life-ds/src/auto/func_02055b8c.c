#include "m2c.h"

M2C_UNK func_0208eb34(void *, void *, u32);         /* extern */
M2C_UNK func_0208ecc8(void *, void *, u32);         /* extern */

void func_02055b8c(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xA8);
    if (temp_r0 == 2) {
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        func_0208ecc8(arg0 + 0xB4, arg0 + 0xB8, M2C_FIELD(arg0, u32 *, 0xA8));
        return;
    }
    if (temp_r0 <= 1U) {
        M2C_FIELD(arg0, s32 *, 0xB0) = 1;
        func_0208eb34(arg0 + 0xB4, arg0 + 0xB8, M2C_FIELD(arg0, u32 *, 0xA8));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
}
