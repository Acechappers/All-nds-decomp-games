#include "engine.h"
#include "m2c.h"

void func_02082c6c(M2C_UNK, M2C_UNK);
void func_020c37f0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02082fd4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;

    func_02082c6c(arg0, (s32) (u16) arg2);
    temp_r6 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, u16 *, 2);
    func_020c37f0(temp_r6, arg1, arg2);
    *(s8 *) (temp_r6 + arg2)  = 0;
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + (u16) arg2);
}