/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0202e334(); /* extern */
s32 func_0205cfbc();                             /* extern */
s32 func_0206e2f8();                                /* extern */
M2C_UNK func_020817a8();                            /* extern */
extern M2C_UNK data_020bc78e;
extern M2C_UNK data_020bc9fc;
extern M2C_UNK data_020dd734;

void func_02080c4c(void) {
    M2C_UNK saved_reg_r4;
    s32 temp_ip;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;

    var_r4 = saved_reg_r4;
    func_020817a8();
    switch (M2C_FIELD(&data_020dd734, u8 *, 3)) {
        default:
            break;
        case 0:
            var_r4 = func_0205cfbc(0x48D5DA33);
            break;
        case 1:
            var_r4 = func_0205cfbc(0x8A9C6A5D);
            break;
        case 2:
            var_r4 = func_0205cfbc(0x170DDDC0);
            break;
        case 3:
            var_r4 = func_0205cfbc(0xF042D508);
            break;
    }
    func_0202e334(0x12, 4, 7, (M2C_UNK *) var_r4);
    if (M2C_FIELD(&data_020dd734, u8 *, 0) & 2) {
        var_r0 = func_0205cfbc(0x100AFFCD);
    } else {
        var_r0 = func_0205cfbc(0xF154F921);
    }
    func_0202e334(0x12, 6, 7, &data_020bc78e, var_r0);
    if (func_0206e2f8() != 0) {
        func_0202e334(0x12, 8, 6, &data_020bc78e, func_0205cfbc(0x100AFFA1));
    } else {
        if (M2C_FIELD(&data_020dd734, u8 *, 0) & 4) {
            var_r0_2 = func_0205cfbc(0x100AFFCD);
        } else {
            var_r0_2 = func_0205cfbc(0xF154F921);
        }
        func_0202e334(0x12, 8, 7, &data_020bc78e, var_r0_2);
    }
    if (M2C_FIELD(&data_020dd734, u8 *, 0) & 8) {
        var_r0_3 = func_0205cfbc(0x100AFFCD);
    } else {
        var_r0_3 = func_0205cfbc(0xF154F921);
    }
    func_0202e334(0x12, 0xA, 7, &data_020bc78e, var_r0_3);
    temp_ip = M2C_FIELD(&data_020dd734, u16 *, 4) * 0x64;
    func_0202e334(0x12, 0xC, 7, &data_020bc9fc, (s32) (temp_ip + ((u32) (temp_ip >> 0xB) >> 0x14)) >> 0xC);
}
