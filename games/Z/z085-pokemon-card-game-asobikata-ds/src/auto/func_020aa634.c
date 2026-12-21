#include "m2c.h"

M2C_UNK func_020a515c(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */
extern M2C_UNK data_020ef920;

void func_020aa634(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020bcd3c();
    func_020a515c(&data_020ef920, arg0);
    func_020bcd50(temp_r4);
}
