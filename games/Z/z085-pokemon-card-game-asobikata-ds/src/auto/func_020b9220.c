#include "m2c.h"

M2C_UNK func_020b9bdc(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020f2148;

void func_020b9220(s32 arg0) {
    M2C_FIELD(&data_020f2148, s32 *, 4) = arg0;
    func_020b9bdc(arg0, 0, 0x21C);
}
