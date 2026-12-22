#include "m2c.h"

M2C_UNK func_02039480();                            /* extern */
M2C_UNK func_0203948c();                            /* extern */
M2C_UNK func_0203bd20();                            /* extern */
M2C_UNK func_0203ecf0();                        /* extern */
M2C_UNK func_02041e18();                            /* extern */
extern s8 data_020b4e58;
extern M2C_UNK data_020b585c;

void func_0203d96c(void) {
    s32 var_r4;
    s8 *var_r5;

    func_02039480();
    if (M2C_FIELD(&data_020b585c, s32 *, 0x24) != 0) {
        func_0203948c();
        return;
    }
    M2C_FIELD(&data_020b585c, s32 *, 0x24) = 1;
    func_0203948c();
    if (M2C_FIELD(&data_020b585c, M2C_UNK(**)(s32), 0x18) != NULL) {
        M2C_FIELD(&data_020b585c, M2C_UNK(**)(s32), 0x18)(M2C_FIELD(&data_020b585c, s32 *, 0x14));
    }
    func_0203bd20();
    var_r5                                 = &data_020b4e58;
    M2C_FIELD(&data_020b585c, s32 *, 0x24) = 2;
    var_r4                                 = 0;
    do {
        if (*var_r5 == 1) {
            func_0203ecf0(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0xC4;
    } while (var_r4 < 4);
    M2C_FIELD(&data_020b585c, s32 *, 0x24) = 3;
    if (M2C_FIELD(&data_020b585c, M2C_UNK(**)(s32), 8) != NULL) {
        M2C_FIELD(&data_020b585c, M2C_UNK(**)(s32), 8)(M2C_FIELD(&data_020b585c, s32 *, 4));
    }
    func_02041e18();
    if (M2C_FIELD(&data_020b585c, M2C_UNK(**)(s32), 0) != NULL) {
        M2C_FIELD(&data_020b585c, M2C_UNK(**)(s32), 0)(M2C_FIELD(&data_020b585c, s32 *, 0x1C));
    }
    M2C_FIELD(&data_020b585c, s32 *, 0x24) = 0;
    if (M2C_FIELD(&data_020b585c, M2C_UNK(**)(s32), 0x10) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b585c, M2C_UNK(**)(s32), 0x10)(M2C_FIELD(&data_020b585c, s32 *, 0xC));
}
