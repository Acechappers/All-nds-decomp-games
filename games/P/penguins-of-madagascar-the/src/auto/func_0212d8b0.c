#include "m2c.h"

M2C_UNK func_0212d294(s32, void *);                 /* extern */
M2C_UNK func_0212d468();                            /* extern */
s32 func_0212f59c();                                /* extern */
M2C_UNK func_0212f5b0(s32);                         /* extern */
extern M2C_UNK data_02193600;

void func_0212d8b0(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_0212f59c();
    temp_r5 = *M2C_FIELD(&data_02193600, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_0212d294(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_0212d468();
    func_0212f5b0(temp_r4);
}
