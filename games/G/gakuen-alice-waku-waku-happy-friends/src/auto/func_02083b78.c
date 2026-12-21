#include "engine.h"
#include "m2c.h"

void func_02082d44(M2C_UNK, M2C_UNK);
M2C_UNK func_0208395c(M2C_UNK);

void func_02083b78(s32 arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x4C) == -1) && ((u32) (M2C_FIELD(arg0, s32 *, 0x44) - 1) <= 1U)) {
        if (func_0208395c(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        } else if (func_0208395c(arg0) == 1) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 4;
        }
    }
    func_02082d44(M2C_FIELD(arg0, s32 *, 0x34), arg0 + 0x4C);
}
