#include "m2c.h"

s32 func_0200f664();                                /* extern */
M2C_UNK func_02015c9c();                            /* extern */
M2C_UNK func_020160ec();                            /* extern */
M2C_UNK func_0201610c(s32, s32);                    /* extern */
s32 func_02016154(s32, M2C_UNK, s32, M2C_UNK);      /* extern */
extern s32 data_020a388c;
extern s32 data_020b35d4;

void func_0200fbdc(s32 arg0) {
    s32 temp_r4;

    if (data_020a388c == arg0) {
        return;
    }
    data_020a388c = arg0;
    if (data_020b35d4 != 0) {
        func_02015c9c();
    }
    temp_r4 = func_0200f664();
    func_020160ec();
    func_0201610c(temp_r4, arg0);
    data_020b35d4 = func_02016154(temp_r4, 0, arg0, 0x7F);
}
