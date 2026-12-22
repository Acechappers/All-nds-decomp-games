#include "m2c.h"

extern M2C_UNK data_021b23bc;

void func_020dcb54(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_021b23bc, void ***, 0xC) == NULL) {
        return;
    }
    M2C_FIELD(*M2C_FIELD(&data_021b23bc, void ***, 0xC), M2C_UNK(**)(void **, M2C_UNK, M2C_UNK),
              0x28)(M2C_FIELD(&data_021b23bc, void ***, 0xC), arg0, arg1);
}
