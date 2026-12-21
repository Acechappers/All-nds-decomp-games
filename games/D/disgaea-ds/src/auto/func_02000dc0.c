#include "engine.h"
#include "m2c.h"

void func_02000de4(M2C_UNK);
void func_02003560(M2C_UNK);

extern M2C_UNK data_020c65c0;

void func_02000dc0(void) {
    func_02003560(1);
    M2C_FIELD(&data_020c65c0, s32 *, 0xC) = 1;
    func_02000de4(1);
}
