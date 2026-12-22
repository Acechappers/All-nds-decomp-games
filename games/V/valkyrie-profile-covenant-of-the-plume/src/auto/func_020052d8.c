#include "m2c.h"

M2C_UNK func_02004ca4();                 /* extern */
M2C_UNK func_02004e7c();                            /* extern */
s32 func_02006a40();                                /* extern */
M2C_UNK func_02006a54();                         /* extern */
extern M2C_UNK data_020a9d80;

void func_020052d8(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02006a40();
    temp_r5 = *M2C_FIELD(&data_020a9d80, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_02004ca4(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_02004e7c();
    func_02006a54(temp_r4);
}
