#include "engine.h"
#include "m2c.h"

void func_020f2438(M2C_UNK, M2C_UNK);
void func_020f25ec(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020f2a3c(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_020f25ec((s32) &sp0, arg0, arg1);
    func_020f2438((s32) &sp0, arg2);
}
