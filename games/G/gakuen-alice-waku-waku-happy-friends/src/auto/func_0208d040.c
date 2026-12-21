#include "m2c.h"

extern M2C_UNK func_02036270;
extern M2C_UNK func_0208cfb0;
extern M2C_UNK func_0208cfcc;

void func_0208d040(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xE0) = &func_0208cfb0;
    M2C_FIELD(arg0, M2C_UNK **, 0xE4) = &func_0208cfcc;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_02036270;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &func_02036270;
}
