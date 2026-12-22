#include "m2c.h"

s32 func_02006a40();                                /* extern */
M2C_UNK func_02006a54();                         /* extern */
M2C_UNK func_02020050();          /* extern */
extern M2C_UNK data_020b26fc;

void func_0202bfc8(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02006a40();
    func_02020050(&data_020b26fc, arg0);
    func_02006a54(temp_r4);
}
