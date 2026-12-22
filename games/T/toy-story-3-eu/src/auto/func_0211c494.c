#include "m2c.h"

extern void **data_021b4548;

void func_0211c494(M2C_UNK arg0, M2C_UNK arg1) {
    if (data_021b4548 == NULL) {
        return;
    }
    M2C_FIELD(*data_021b4548, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK), 0x10)(data_021b4548, arg0, arg1);
}
