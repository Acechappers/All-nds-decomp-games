#include "engine.h"
#include "m2c.h"

M2C_UNK func_0208de88(M2C_UNK, M2C_UNK);
M2C_UNK func_0208dec4(M2C_UNK, M2C_UNK);
M2C_UNK func_0208df00(M2C_UNK, M2C_UNK);

void func_0208dca8(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4)    = (s32) (M2C_FIELD(arg0, s32 *, 4) | 1);
    M2C_FIELD(arg0, s32 *, 8)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = func_0208de88(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = func_0208dec4(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xC)  = func_0208df00(arg0, arg1);
}
