#include "m2c.h"

M2C_UNK func_020197a4(s32, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02050cc4(void *);                      /* extern */
M2C_UNK func_020510ac(void *);                      /* extern */
extern M2C_UNK data_0213dd48;
extern M2C_UNK func_020381a0;
extern M2C_UNK func_02050924;

void *func_020508b8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020197a4(arg0 + 0x10, 2, 8, &func_02050924, &func_020381a0);
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0213dd48;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0)         = arg2;
    M2C_FIELD(arg0, s32 *, 4)         = arg1;
    M2C_FIELD(arg0, s32 *, 8)         = arg3;
    func_02050cc4(arg0);
    func_020510ac(arg0);
    return arg0;
}
