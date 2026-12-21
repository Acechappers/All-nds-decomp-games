#include "engine.h"
#include "m2c.h"

void func_0203fba4(M2C_UNK);
void func_02040e74(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_020b7a20;

void func_020164cc(void) {
    M2C_FIELD(&data_020b7a20, s8 *, 0x1B) = 0;
    M2C_FIELD(&data_020b7a20, s8 *, 0x1C) = 0;
    M2C_FIELD(&data_020b7a20, s8 *, 0x1D) = 0;
    M2C_FIELD(&data_020b7a20, s8 *, 0x1E) = 0;
    M2C_FIELD(&data_020b7a20, s8 *, 0x18) = 0;
    M2C_FIELD(&data_020b7a20, s8 *, 0x19) = 0;
    func_02040e74(0x04000050, 0x3F, 0);
    func_02040e74(0x04001050, 0x3F, 0);
    func_0203fba4(0xC0);
}
