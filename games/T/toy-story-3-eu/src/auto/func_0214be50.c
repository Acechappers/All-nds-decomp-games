/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02005978(s32, s32, s32);               /* extern */
s32 func_02023554(s32);                             /* extern */

void func_0214be50(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg0, s32 *, 0x98) = temp_r0;
    temp_r0_2                    = func_02023554(temp_r0 * 4);
    M2C_FIELD(arg0, s32 *, 0x9C) = temp_r0_2;
    func_02005978(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x98) * 4);
}
