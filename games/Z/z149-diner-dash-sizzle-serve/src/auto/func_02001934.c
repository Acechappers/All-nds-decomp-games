#include "engine.h"
#include "m2c.h"

void func_02001220(M2C_UNK, M2C_UNK);
void func_02001350(M2C_UNK, M2C_UNK);
void func_020013cc(M2C_UNK, M2C_UNK);
M2C_UNK func_02001540(M2C_UNK);

void func_02001934(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == arg1) {
        return;
    }
    temp_r4 = func_02001540(temp_r0);
    if (temp_r4 == func_02001540(arg1)) {
        func_02001350(arg0 + 8, arg1);
    } else {
        func_020013cc(arg0 + 8, M2C_FIELD(arg0, s32 *, 4));
        func_02001220(arg1, arg0 + 8);
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
