#include "engine.h"
#include "m2c.h"

void func_02040904(M2C_UNK);

extern u16 data_020e44b4;

void func_0204007c(s32 arg0) {
    data_020e44b4 |= arg0;
    func_02040904(arg0);
}
