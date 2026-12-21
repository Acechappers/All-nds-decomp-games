#include "m2c.h"

M2C_UNK func_02050a74(M2C_UNK *);                   /* extern */
s32 func_02050b94(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_02050e34(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_0205750c();                                /* extern */
M2C_UNK func_02057520(s32);                         /* extern */
M2C_UNK func_0205770c();                            /* extern */
extern M2C_UNK data_020e7ef8;
extern M2C_UNK data_020e7efc;
extern M2C_UNK func_020516a0;

void func_020516d8(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_0205750c();
    if (M2C_FIELD(&data_020e7ef8, s32 *, 0) != 0) {
        if (M2C_FIELD(&data_020e7ef8, s32 *, 0x20) & 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            goto block_5;
        }
    } else {
    block_5:
        func_02050a74(&data_020e7efc);
        func_02050e34(&data_020e7efc, &func_020516a0, -1);
        if (func_02050b94(&data_020e7efc, 0, 0, 0, 0, 0, 0, 0) == 0) {
            func_0205770c();
        }
        M2C_FIELD(&data_020e7ef8, s32 *, 0) = 1;
    }
    func_02057520(temp_r4);
}
