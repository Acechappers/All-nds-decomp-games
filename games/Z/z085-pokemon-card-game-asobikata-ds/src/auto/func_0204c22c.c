#include "engine.h"
#include "m2c.h"

void func_020afc0c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020afde4(M2C_UNK, M2C_UNK);

void func_0204c22c(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp0[48];

    func_020afde4(arg1 + 4, (s32) sp0);
    func_020afc0c(arg2, (s32) sp0, arg0);
}
