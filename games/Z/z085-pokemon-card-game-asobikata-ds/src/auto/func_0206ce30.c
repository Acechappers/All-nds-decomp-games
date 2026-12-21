#include "engine.h"
#include "m2c.h"

void func_0206cde0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0206ce30(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 & 1) {
        func_0206cde0(arg0, arg0 + 8, arg2);
    }
    if (arg1 & 2) {
        func_0206cde0(arg0, arg0 + 0x8C, arg2);
    }
    M2C_FIELD(arg0, s32 *, 4) = 1;
}
