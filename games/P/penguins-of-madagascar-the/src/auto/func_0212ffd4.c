/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0212fce4();                            /* extern */
M2C_UNK func_0212fdec(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0212fe38(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_02193a58;
extern M2C_UNK func_021300f4;

void func_0212ffd4(void) {
    if (M2C_FIELD(&data_02193a58, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02193a58, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02193a58, s32 *, 4)    = 0;
    M2C_FIELD(&data_02193a58, s32 *, 8)    = 0;
    M2C_FIELD(&data_02193a58, s32 *, 0x20) = 0;
    M2C_FIELD(&data_02193a58, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02193a58, s32 *, 0x10) = 0;
    func_0212fce4();
    do {

    } while (func_0212fe38(5, 1) == 0);
    func_0212fdec(5, &func_021300f4);
}
