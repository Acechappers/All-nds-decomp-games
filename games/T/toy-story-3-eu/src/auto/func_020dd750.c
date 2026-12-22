#include "m2c.h"

M2C_UNK func_020c05b0();                            /* extern */
M2C_UNK func_020c0990(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020c8420();                            /* extern */
M2C_UNK func_020cf23c();                            /* extern */
M2C_UNK func_020d15a0(s32, M2C_UNK);                /* extern */
extern s32 data_021b1fa8;

void func_020dd750(void) {
    func_020c05b0();
    func_020cf23c();
    if (data_021b1fa8 != 0) {
        func_020d15a0(data_021b1fa8, 0);
    }
    func_020c0990(9, 3, 0, 0);
    func_020c8420();
}
