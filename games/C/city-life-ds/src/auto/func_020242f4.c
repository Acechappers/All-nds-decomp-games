#include "m2c.h"

M2C_UNK **func_0202d244(M2C_UNK);                   /* extern */
M2C_UNK func_02036370();                            /* extern */
M2C_UNK **func_0203a9b4();                          /* extern */
extern M2C_UNK data_020afe3c;
extern M2C_UNK data_020b9bc8;
extern void *data_021ab924;
extern M2C_UNK **data_021ab928;
extern M2C_UNK **data_021ab970;
extern M2C_UNK **data_021ab974;
extern s32 data_021cef00;

void func_020242f4(void) {
    M2C_UNK **temp_r0;
    M2C_UNK **temp_r0_2;
    M2C_UNK **var_r0;

    func_02036370();
    var_r0 = func_0202d244(0x154);
    if (var_r0 != NULL) {
        var_r0 = func_0203a9b4();
    }
    data_021ab928 = var_r0;
    temp_r0       = func_0202d244(8);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_020afe3c;
    }
    data_021ab974 = temp_r0;
    temp_r0_2     = func_0202d244(8);
    if (temp_r0_2 != NULL) {
        *temp_r0_2 = &data_020b9bc8;
    }
    data_021ab970                                = temp_r0_2;
    M2C_FIELD(data_021ab924, M2C_UNK ***, 0xF54) = temp_r0_2;
    M2C_FIELD(data_021ab924, M2C_UNK ***, 0xF50) = (M2C_UNK **) data_021ab928;
    M2C_FIELD(data_021ab924, M2C_UNK ***, 0xF58) = (M2C_UNK **) data_021ab974;
    M2C_FIELD(data_021ab924, s32 *, 8)           = (s32) data_021cef00;
}
