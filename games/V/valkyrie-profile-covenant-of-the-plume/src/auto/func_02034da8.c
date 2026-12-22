#include "m2c.h"

M2C_UNK func_0203421c();                         /* extern */
M2C_UNK func_020345cc();                         /* extern */
M2C_UNK func_020349f8();                         /* extern */
M2C_UNK func_02034ae0();                         /* extern */

void *func_02034da8(void *arg0, s32 arg1) {
    func_02034ae0(arg0 + 0x1C);
    func_020349f8(arg0 + 0x24);
    func_0203421c(arg0 + 0x74);
    func_020345cc(arg0 + 0x7C);
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    return arg0;
}
