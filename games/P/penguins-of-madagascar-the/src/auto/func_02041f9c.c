/* compiler: dsi/1.6sp2  */
#include "engine.h"
#include "m2c.h"

void func_02041a18(M2C_UNK, M2C_UNK);
M2C_UNK func_02041a44(M2C_UNK, M2C_UNK);
void func_02041e48(M2C_UNK, M2C_UNK);

void func_02041f9c(s32 arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r5;

    temp_r5 = arg1 - 0x10;
    func_02041a18((s32) &sp0, temp_r5);
    func_02041a44(arg0 + 0x2C, temp_r5);
    func_02041e48(arg0 + 0x24, (s32) &sp0);
}
