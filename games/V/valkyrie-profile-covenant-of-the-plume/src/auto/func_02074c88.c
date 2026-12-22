#include "m2c.h"

M2C_UNK func_0204c844(); /* extern */
M2C_UNK func_0204fa6c();                      /* extern */
extern M2C_UNK data_020b8274;

void func_02074c88(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x108);
    if (temp_r1 != 0) {
        func_0204c844(&data_020b8274, temp_r1, 0, 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x10C);
    if (temp_r1_2 != 0) {
        func_0204c844(&data_020b8274, temp_r1_2, 0, 1);
    }
    func_0204fa6c(arg0);
}
