/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0201aa2c(s32);                         /* extern */
M2C_UNK func_0201adf4(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_0201aeac(void *);                      /* extern */
extern M2C_UNK data_021aa9c4;

void func_0201a9d4(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_021aa9c4, s32 *, 0x14) != 0) {
        func_0201adf4(arg0, func_0201aa2c);
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_0201aeac(arg0);
        return;
    }
    func_0201aa2c(arg1);
}
