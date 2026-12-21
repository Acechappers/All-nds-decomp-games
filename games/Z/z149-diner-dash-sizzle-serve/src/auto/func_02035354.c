#include "m2c.h"

s32 func_02031844();                                /* extern */
void *func_0203884c(u8, u8);                        /* extern */
M2C_UNK func_0203a2e4(M2C_UNK);                     /* extern */
M2C_UNK func_0203a4c4(s32);                         /* extern */
extern M2C_UNK data_020e130c;

void func_02035354(void) {
    if (func_02031844() != 0) {
        M2C_FIELD(&data_020e130c, s8 *, 0xB3) = 1;
        return;
    }
    M2C_FIELD(&data_020e130c, s8 *, 0xB1) = 1;
    func_0203a2e4(0xA);
    func_0203a4c4(
        M2C_FIELD(func_0203884c(M2C_FIELD(&data_020e130c, u8 *, 0xA4), M2C_FIELD(&data_020e130c, u8 *, 0xA5)), s32 *, 8) + 5);
}
