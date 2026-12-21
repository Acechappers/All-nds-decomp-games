#include "m2c.h"

M2C_UNK func_02015560(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_02092250(s32);                         /* extern */
M2C_UNK func_02097a74(s32);                         /* extern */
M2C_UNK func_02097c10(s32);                         /* extern */

s32 func_02096508(s32 arg0) {
    func_02092250(arg0 + 0x108);
    func_02097c10(arg0 + 0xF0);
    func_02097a74(arg0 + 0xB8);
    func_02015560(arg0 + 4, 3, 0x38, func_02097a74);
    return arg0;
}
