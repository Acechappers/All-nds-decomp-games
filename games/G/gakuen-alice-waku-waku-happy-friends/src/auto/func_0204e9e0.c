#include "m2c.h"

M2C_UNK func_0204ea30();                            /* extern */
M2C_UNK func_0204ebf4(void *);                      /* extern */
M2C_UNK func_0204ed90(void *);                      /* extern */
extern M2C_UNK data_0213dd48;

void *func_0204e9e0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0213dd48;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0213dd48;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0)         = arg1;
    M2C_FIELD(arg0, s32 *, 4)         = 0;
    M2C_FIELD(arg0, s32 *, 8)         = 1;
    func_0204ea30(arg0);
    func_0204ebf4(arg0);
    func_0204ed90(arg0);
    return arg0;
}
