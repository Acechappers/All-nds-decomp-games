#include "engine.h"
#include "m2c.h"

void func_0206ddb0(M2C_UNK);
M2C_UNK func_0207f970(M2C_UNK);
M2C_UNK func_0207f9a4(M2C_UNK);

extern M2C_UNK data_020fcb08;

void func_0206ddec(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0207f970((s32) &data_020fcb08);
    if ((temp_r0 != 0) && ((u32) (func_0207f9a4((s32) &data_020fcb08) - temp_r0) >= 0x64U)) {
        return;
    }
    func_0206ddb0(arg0);
}
