#include "engine.h"
#include "m2c.h"

void func_0203bf0c(M2C_UNK, M2C_UNK);
void func_0203bf48(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_02037610(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x40);
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x3C);
    if (arg1 != 0) {
        func_0203bf48(temp_r0, temp_r1, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
        M2C_FIELD(arg0, s32 *, 0x30) = 8;
        return;
    }
    func_0203bf0c(temp_r0, temp_r1);
    M2C_FIELD(arg0, s32 *, 0x30) = 9;
}
