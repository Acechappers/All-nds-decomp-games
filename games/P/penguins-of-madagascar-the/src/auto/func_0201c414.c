/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0202519c(s32);                         /* extern */
extern M2C_UNK (*data_02156bc4)(s32);
extern s32 data_0217d728;

void func_0201c414(void *arg0) {
    if (data_0217d728 == 0) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x4C) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x4D) != 0) {
        func_0202519c(M2C_FIELD(arg0, s32 *, 0x48));
    } else {
        data_02156bc4(M2C_FIELD(arg0, s32 *, 0x48));
    }
    M2C_FIELD(arg0, u8 *, 0x4C) = 0U;
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    M2C_FIELD(arg0, s8 *, 0x1D) = 1;
}
