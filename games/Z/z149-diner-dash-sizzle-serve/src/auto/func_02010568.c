#include "m2c.h"

M2C_UNK func_020102a4(s32, u8);                     /* extern */
M2C_UNK func_020206e0();                            /* extern */
s32 func_020256c8();                                /* extern */
s32 func_020256f0();                                /* extern */
s32 func_020258b4();                                /* extern */
extern M2C_UNK data_020b35f4;

void func_02010568(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;

    func_020258b4();
    temp_r0 = func_020256f0();
    if (temp_r0 != 0) {
        func_020258b4();
        if (func_020256c8() == 0xD) {
            temp_r4 = func_020258b4();
            func_020102a4(temp_r4, M2C_FIELD((temp_r0 + func_020258b4()), u8 *, 8));
            temp_r4_2                          = func_020258b4();
            ((s8 *) &data_020b35f4)[temp_r4_2] = M2C_FIELD((temp_r0 + func_020258b4()), u8 *, 0xA);
        }
    }
    func_020206e0();
}
