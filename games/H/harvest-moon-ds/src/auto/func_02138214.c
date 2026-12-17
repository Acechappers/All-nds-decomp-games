/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020c62fc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern void *data_021c8c5c;

void func_02138214(void *arg0) {
    s32 var_r1;

    M2C_FIELD(arg0, s16 *, 0x3426) = (s16) (M2C_FIELD(arg0, s16 *, 0x3426) + 1);
    if (M2C_FIELD(arg0, s8 *, 0x3425) == 0) {
        M2C_FIELD(arg0, u8 *, 0x3C6) = (u8) (M2C_FIELD(arg0, u8 *, 0x3C6) | 1);
        M2C_FIELD(arg0, u8 *, 0x47E) = (u8) (M2C_FIELD(arg0, u8 *, 0x47E) | 1);
        if (M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C) == 0) {
            var_r1 = 0x3D00;
        } else {
            var_r1 = 0x5600;
        }
        M2C_FIELD(arg0, s32 *, 0x3BC) = var_r1;
        M2C_FIELD(arg0, s8 *, 0x3425) = 1;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x3426) <= 0x3C) {
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 0x3425) != 1) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x3420) = 0xE;
    func_020c62fc(2, 1, 0);
}
