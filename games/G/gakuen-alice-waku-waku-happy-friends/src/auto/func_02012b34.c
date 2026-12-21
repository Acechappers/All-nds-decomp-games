#include "engine.h"
#include "m2c.h"

void func_02012b58(M2C_UNK);
void func_0201568c(M2C_UNK);

extern M2C_UNK data_021547d0;

void func_02012b34(void) {
    func_0201568c(1);
    M2C_FIELD(&data_021547d0, s32 *, 0xC) = 1;
    func_02012b58(1);
}
