#include "m2c.h"

s32 func_02035094(void *, s32, s32);                /* extern */
M2C_UNK func_02058464(s32, s32, s32, s32);          /* extern */
extern M2C_UNK data_02116508;
extern M2C_UNK data_0211650c;
extern M2C_UNK data_02116510;

s32 func_02033084(void *arg0) {
    s32 temp_r0;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    temp_r0 = func_02035094(arg0, M2C_FIELD(temp_r2, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0xC));
    func_02058464(
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x258), *((M2C_UNK *) ((s8 *) &data_02116508 + (temp_r0 * 0x10))),
        *((M2C_UNK *) ((s8 *) &data_0211650c + (temp_r0 * 0x10))), *((M2C_UNK *) ((s8 *) &data_02116510 + (temp_r0 * 0x10))));
    return 2;
}
