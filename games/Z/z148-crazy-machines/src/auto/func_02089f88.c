#include "m2c.h"

M2C_UNK func_020c1c2c(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_020c7658(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020c770c(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020c9d2c(M2C_UNK);                         /* extern */
extern M2C_UNK data_020fc86c;
extern s32 data_02151ac4;
extern M2C_UNK data_02151b18;

void func_02089f88(void *arg0, M2C_UNK arg1) {
    if (func_020c9d2c(arg1) != 1) {
        return;
    }
    data_02151ac4 = 1;
    func_020c1c2c(&data_02151b18, &data_020fc86c);
    func_020c7658(M2C_FIELD(arg0, s32 *, 0x10), 0x5B, 3);
    func_020c770c(M2C_FIELD(arg0, s32 *, 0x10), 0x15, 0);
}
