#include "m2c.h"

M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e41c;
extern M2C_UNK data_0213e478;
extern M2C_UNK func_02048680;
extern M2C_UNK func_02054c1c;

void *func_02054b78(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213e41c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0213e478;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_020197a4(arg0 + 0xC, 5, 8, &func_02054c1c, &func_02048680);
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &data_0213db4c;
    M2C_FIELD(arg0, s32 *, 0x38)      = 0;
    return arg0;
}
