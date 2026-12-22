#include "m2c.h"

M2C_UNK func_02010194();              /* extern */
s32 func_020138b0();                                /* extern */
M2C_UNK func_02040e4c();                   /* extern */
M2C_UNK func_02040fc0();                         /* extern */
s32 func_0204107c();                        /* extern */
extern M2C_UNK data_0209abf4;
extern M2C_UNK data_0209ac1c;
extern s8 data_020b6ab4;

void func_02041000(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        func_02040e4c(&data_0209abf4);
        return;
    }
    temp_r0 = func_020138b0();
    if (temp_r0 == 0) {
        data_020b6ab4 = 0;
        return;
    }
    func_02040fc0(arg0);
    if (func_0204107c(arg0, temp_r0) == 1) {
        func_02010194(&data_020b6ab4, arg0, temp_r0 + 1);
        return;
    }
    func_02040e4c(&data_0209ac1c);
}
