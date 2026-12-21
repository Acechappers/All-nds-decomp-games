#include "m2c.h"

M2C_UNK func_02089014(M2C_UNK);                     /* extern */
M2C_UNK func_02098358(s32);                         /* extern */
extern M2C_UNK data_020e712c;
extern M2C_UNK data_020e7500;

void func_020890e4(M2C_UNK arg0) {
    func_02098358((M2C_FIELD(&data_020e712c, u8 *, 0x412) * 0x3E) + (s32) &data_020e7500);
    func_02089014(arg0);
}
