/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0210c3c0(void *, M2C_UNK);             /* extern */
M2C_UNK func_0210de30(void *, M2C_UNK);             /* extern */
M2C_UNK func_0210ee3c(void *, M2C_UNK);             /* extern */

void func_020589b8(void *arg0) {
    void *temp_r0;
    void *temp_r2;

    temp_r2                          = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(arg0, s32 *, 0xAC)     = 0;
    M2C_FIELD(temp_r2, s32 *, 0x2B0) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2B0) | 0x800);
    temp_r0                          = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32, M2C_UNK), 0x10)(temp_r0, 0x93028EAF, 0x20);
    M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) & 0xF7);
    func_0210c3c0(arg0, 0);
    func_0210de30(arg0, 0);
    func_0210ee3c(arg0, 0);
}
