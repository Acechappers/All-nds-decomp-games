/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0212d7e0(s32);                         /* extern */
M2C_UNK func_0212dbe4(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_0212dc9c(void *);                      /* extern */
extern M2C_UNK data_02193600;

void func_0212d788(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_02193600, s32 *, 0x14) != 0) {
        func_0212dbe4(arg0, func_0212d7e0);
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_0212dc9c(arg0);
        return;
    }
    func_0212d7e0(arg1);
}
