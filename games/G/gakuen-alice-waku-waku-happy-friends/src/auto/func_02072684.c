#include "m2c.h"

extern M2C_UNK func_02036270;
extern M2C_UNK func_020725f4;
extern M2C_UNK func_02072654;

void func_02072684(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xE0) = &func_020725f4;
    M2C_FIELD(arg0, M2C_UNK **, 0xE4) = &func_02072654;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_02036270;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &func_02036270;
}
