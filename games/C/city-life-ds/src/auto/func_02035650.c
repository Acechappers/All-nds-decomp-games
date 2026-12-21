#include "m2c.h"

M2C_UNK func_0202d26c(void *);                      /* extern */
M2C_UNK func_0202d278();                            /* extern */
M2C_UNK func_02034108(void *);                      /* extern */
extern M2C_UNK data_020b9924;

void *func_02035650(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9924;
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
        func_0202d278();
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        func_0202d278();
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    func_02034108(arg0);
    func_0202d26c(arg0);
    return arg0;
}
