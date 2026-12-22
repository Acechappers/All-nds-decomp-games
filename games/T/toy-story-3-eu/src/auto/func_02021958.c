/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02020b00(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_021aca20;
extern M2C_UNK data_021aca28;
extern M2C_UNK func_020219a0;

void func_02021958(void) {
    M2C_FIELD(&data_021aca20, M2C_UNK **, 8) = &func_020219a0;
    M2C_FIELD(&data_021aca20, s32 *, 0xC)    = 0;
    func_02020b00(&data_021aca28, 0x3E8);
}
