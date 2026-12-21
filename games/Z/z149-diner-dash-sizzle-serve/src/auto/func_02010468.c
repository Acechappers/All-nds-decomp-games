#include "m2c.h"

M2C_UNK func_0200e020(M2C_UNK, M2C_UNK *);          /* extern */
void *func_020387f8(u8);                            /* extern */
M2C_UNK func_02051cd0(M2C_UNK *, M2C_UNK *, s32);   /* extern */
extern M2C_UNK data_020ac770;
extern M2C_UNK data_020b35f8;
extern M2C_UNK data_020b39e8;

void func_02010468(s32 arg0) {
    s32 temp_r4;
    s32 var_ip;

    temp_r4 = M2C_FIELD(func_020387f8((u8) M2C_FIELD(&data_020b35f8, s32 *, 0x20)), s32 *, 4);
    var_ip  = arg0 % temp_r4;
    if (var_ip < 0) {
        var_ip += temp_r4;
    }
    M2C_FIELD(&data_020b35f8, s32 *, 0x1C) = var_ip;
    func_02051cd0(&data_020b39e8, &data_020ac770, var_ip + 1);
    func_0200e020(0x55, &data_020b39e8);
}
