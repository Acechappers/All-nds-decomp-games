#include "engine.h"
#include "m2c.h"

void func_02071074(M2C_UNK, M2C_UNK);

extern s32 data_020ee52c;
extern M2C_UNK data_020eed64;

void func_0207f6ac(void) {
    if ((M2C_FIELD(&data_020eed64, s32 *, 0x10) != 0) && (M2C_FIELD(&data_020eed64, s32 *, 0x18) != 0)) {
        func_02071074(data_020ee52c, M2C_FIELD(&data_020eed64, s32 *, 0x18));
    }
    M2C_FIELD(&data_020eed64, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020eed64, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020eed64, s32 *, 0x14) = 0;
}
