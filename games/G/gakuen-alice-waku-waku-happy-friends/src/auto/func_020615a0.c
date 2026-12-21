#include "m2c.h"

M2C_UNK func_02012b34();                            /* extern */
M2C_UNK func_020154b0(M2C_UNK *);                   /* extern */
M2C_UNK func_02016df0();                            /* extern */
s32 func_02062d74(s32);                             /* extern */
extern M2C_UNK data_02149b1c;

void func_020615a0(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x1FFFFFFFU) {
        func_02016df0();
    }
    temp_r0 = func_02062d74(arg1 * 8);
    if (temp_r0 == 0) {
        func_020154b0(&data_02149b1c);
        func_02012b34();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
