#include "m2c.h"

M2C_UNK func_02039480();                            /* extern */
M2C_UNK func_0203948c();                            /* extern */
M2C_UNK func_0203cd28();                            /* extern */
M2C_UNK func_0203cd98();                            /* extern */
M2C_UNK func_0203cdb8();                            /* extern */
M2C_UNK func_0204b7d0();                            /* extern */
extern M2C_UNK data_020b4e28;

void func_0203aa4c(void) {
    func_02039480();
    if (M2C_FIELD(&data_020b4e28, s32 *, 0x10) != 0) {
        func_0203948c();
        return;
    }
    M2C_FIELD(&data_020b4e28, s32 *, 0x10) = 1;
    func_0203948c();
    if (M2C_FIELD(&data_020b4e28, M2C_UNK(**)(s32), 8) != NULL) {
        M2C_FIELD(&data_020b4e28, M2C_UNK(**)(s32), 8)(M2C_FIELD(&data_020b4e28, s32 *, 4));
    }
    M2C_FIELD(&data_020b4e28, s32 *, 0x10) = 3;
    func_0203cd98();
    M2C_FIELD(&data_020b4e28, s32 *, 0x10) = 4;
    func_0203cd28();
    M2C_FIELD(&data_020b4e28, s32 *, 0x10) = 5;
    func_0204b7d0();
    M2C_FIELD(&data_020b4e28, s32 *, 0x10) = 6;
    func_0203cd28();
    M2C_FIELD(&data_020b4e28, s32 *, 0x10) = 7;
    func_0203cd98();
    M2C_FIELD(&data_020b4e28, s32 *, 0x10) = 9;
    func_0203cdb8();
    M2C_FIELD(&data_020b4e28, s32 *, 0x10) = 0;
    if (M2C_FIELD(&data_020b4e28, M2C_UNK(**)(s32), 0) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b4e28, M2C_UNK(**)(s32), 0)(M2C_FIELD(&data_020b4e28, s32 *, 0x14));
}
