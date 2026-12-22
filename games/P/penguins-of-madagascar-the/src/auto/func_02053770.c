#include "engine.h"
#include "m2c.h"

M2C_UNK func_02053b18(M2C_UNK);
M2C_UNK func_02055684(M2C_UNK);
void func_02055698(M2C_UNK);

extern M2C_UNK data_02187edc;

void func_02053770(void) {
    if (func_02053b18((s32) &data_02187edc) != 0) {
        return;
    }
    if (func_02055684((s32) &data_02187edc) == 0) {
        return;
    }
    func_02055698((s32) &data_02187edc);
}
