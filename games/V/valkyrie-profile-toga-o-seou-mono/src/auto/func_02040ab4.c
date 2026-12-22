#include "m2c.h"

M2C_UNK func_02040830();                            /* extern */
M2C_UNK func_02040840();                            /* extern */
M2C_UNK func_02040af0(); /* extern */

void func_02040ab4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_02040830();
    func_02040af0(arg0, arg1, arg2, arg3, arg4);
    func_02040840();
}
