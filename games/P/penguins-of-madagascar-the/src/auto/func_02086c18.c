#include "m2c.h"

s32 func_02086adc(M2C_UNK);                         /* extern */
M2C_UNK func_0208b894(M2C_UNK, s32);                /* extern */

void func_02086c18(M2C_UNK arg0, M2C_UNK arg1) {
    func_0208b894(arg0, func_02086adc(arg1) + 0x84);
}
