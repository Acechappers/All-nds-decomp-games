#include "m2c.h"

M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0205bb6c(s32);                         /* extern */
extern M2C_UNK data_021499ec;
extern M2C_UNK func_0205e014;
extern M2C_UNK func_0205e028;

void *func_0205dfbc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021499ec;
    func_0205bb6c(arg0 + 0x9C);
    func_020197a4(arg0 + 0xA4, 3, 0xC, &func_0205e028, &func_0205e014);
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    return arg0;
}
