/* compiler: 2.0/sp1p5 -O4,p -flag no-opt_common_subs */
#include "m2c.h"

extern "C" {

M2C_UNK func_0202c020(...); /* extern */
M2C_UNK func_0203a388(...); /* extern */
s32 func_020b02b8(...);                         /* extern */
extern M2C_UNK data_021854bc;
extern s8 *data_021c8c5c;

void func_020399b4(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r5_3;
    s32 temp_r0;
    u8 temp_r5_2;
    u16 temp_r4_4;
    u8 temp_r5;
    u16 temp_r4_6;
    u16 temp_r4_5;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4;

    if (arg3 == 0x17) {
        temp_r4                        = M2C_FIELD(arg0, s32 *, 0x2FA8);
        M2C_FIELD(arg0, s32 *, 0x2FA8) = (s32) (temp_r4 + 1);
        temp_r4_2                      = (arg1 - 3) * 8;
        func_0203a388(arg0, temp_r4_2 + 0x28, (arg2 * 8) + 8, (temp_r4 * 0x1C) + (s32) (arg0 + 0x2EFC), 0x18D, 0);
        temp_r0                        = M2C_FIELD(arg0, s32 *, 0x2FA8);
        M2C_FIELD(arg0, s32 *, 0x2FA8) = (s32) (temp_r0 + 1);
        func_0203a388(arg0, temp_r4_2 + 0x28, ((arg2 + 3) * 8) + 8, (temp_r0 * 0x1C) + (s32) (arg0 + 0x2EFC), 0x18E, 0);
        temp_r4_3                      = M2C_FIELD(arg0, s32 *, 0x2FA8);
        M2C_FIELD(arg0, s32 *, 0x2FA8) = (s32) (temp_r4_3 + 1);
        func_0203a388(arg0, temp_r4_2 + 0x28, ((arg2 + 6) * 8) + 8, (temp_r4_3 * 0x1C) + (s32) (arg0 + 0x2EFC), 0x18F, 0);
    }
    if ((arg3 != 0x17) && (arg3 != 0x12)) {
        return;
    }
    temp_r4_4 = M2C_FIELD(arg0, u16 *, 0x2B90) + 0x268;
    temp_r5   = M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C);
    func_0202c020(arg0 + 0x2B60, temp_r4_4, arg0 + 0x2588, arg1 + 3, arg2,
                  *((M2C_UNK *) ((s8 *) &data_021854bc + ((temp_r5 - 1) * 4))), func_020b02b8(0));
    temp_r4_5 = M2C_FIELD(arg0, u16 *, 0x2B90) + 0x294;
    temp_r5_2 = M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C);
    func_0202c020(arg0 + 0x2B60, temp_r4_5, arg0 + 0x2588, arg1 + 3, arg2 + 3,
                  *((M2C_UNK *) ((s8 *) &data_021854bc + ((temp_r5_2 - 1) * 4))), func_020b02b8(1));
    temp_r4_6 = M2C_FIELD(arg0, u16 *, 0x2B90) + 0x2C0;
    temp_r5_3 = M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C);
    func_0202c020(arg0 + 0x2B60, temp_r4_6, arg0 + 0x2588, arg1 + 3, arg2 + 6,
                  *((M2C_UNK *) ((s8 *) &data_021854bc + ((temp_r5_3 - 1) * 4))), func_020b02b8(2));
}
}
