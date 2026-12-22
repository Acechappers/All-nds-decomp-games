#include "m2c.h"

M2C_UNK func_02040830();                            /* extern */
M2C_UNK func_02040840();                            /* extern */
extern M2C_UNK data_020b63d4;

void func_02040b94(s32 arg0, s32 arg1) {
    func_02040830();
    M2C_FIELD(&data_020b63d4, s32 *, 0) = arg0;
    M2C_FIELD(&data_020b63d4, s32 *, 4) = arg1;
    func_02040840();
}
