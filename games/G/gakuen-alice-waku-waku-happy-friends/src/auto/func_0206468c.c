#include "m2c.h"

extern M2C_UNK func_020646b4;
extern M2C_UNK func_020646bc;
extern M2C_UNK func_020646c4;

void func_0206468c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xE0) = &func_020646b4;
    M2C_FIELD(arg0, M2C_UNK **, 0xE4) = &func_020646bc;
    M2C_FIELD(arg0, M2C_UNK **, 0xD8) = &func_020646c4;
}
