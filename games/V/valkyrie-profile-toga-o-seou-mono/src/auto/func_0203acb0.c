#include "m2c.h"

M2C_UNK func_02039458();                            /* extern */
M2C_UNK func_02039480();                            /* extern */
M2C_UNK func_0203948c();                            /* extern */
M2C_UNK func_0203a81c();                            /* extern */
M2C_UNK func_0203ae40();                            /* extern */
M2C_UNK func_0203bfac();                            /* extern */
M2C_UNK func_0203d200();                        /* extern */
M2C_UNK func_0203d3a8();                            /* extern */
M2C_UNK func_0203f1bc();                            /* extern */
M2C_UNK func_0203fe3c();                            /* extern */
M2C_UNK func_020406c4();                            /* extern */
M2C_UNK func_020408dc();                   /* extern */
M2C_UNK func_02040a04();                /* extern */
M2C_UNK func_02040d98();                            /* extern */
M2C_UNK func_02041da0();                            /* extern */
M2C_UNK func_0204b7cc();                            /* extern */
M2C_UNK func_0204b7e0();                            /* extern */
extern M2C_UNK data_02099cb8;
extern M2C_UNK data_02099d04;
extern M2C_UNK data_020b4e40;
extern s8 data_020b4e58;

void func_0203acb0(void) {
    s32 temp_r1;
    s32 var_r5;
    s8 *var_r6;

    if ((s32) M2C_FIELD(&data_020b4e40, s32 *, 0x10) <= 0) {
        func_020408dc(&data_02099cb8);
        return;
    }
    temp_r1                                = M2C_FIELD(&data_020b4e40, s32 *, 0x10) - 1;
    M2C_FIELD(&data_020b4e40, s32 *, 0x10) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    func_0203d3a8();
    func_02041da0();
    func_0204b7cc();
    func_0203bfac();
    func_0204b7e0();
    func_02039480();
    func_02040a04(2, 1);
    func_02040a04(4, M2C_FIELD(&data_020b4e40, s32 *, 0x14));
    func_02040a04(5, M2C_FIELD(&data_020b4e40, s32 *, 8));
    func_02040d98();
    func_0203ae40();
    func_0203a81c();
    func_0203fe3c();
    func_0203f1bc();
    func_020406c4();
    func_0203948c();
    func_02039458();
    var_r6 = &data_020b4e58;
    var_r5 = 0;
    do {
        if (*var_r6 != 0) {
            func_020408dc(&data_02099d04);
            func_0203d200(var_r6);
        }
        var_r5 += 1;
        var_r6 += 0xC4;
    } while (var_r5 < 4);
}
