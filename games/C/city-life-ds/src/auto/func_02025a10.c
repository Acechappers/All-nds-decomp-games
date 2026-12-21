#include "m2c.h"

M2C_UNK func_02036ebc(s32);                         /* extern */
M2C_UNK func_02046154(s32);                         /* extern */
M2C_UNK func_02046360(s32, M2C_UNK);                /* extern */
extern s32 data_021ab924;

void func_02025a10(void *arg0, M2C_UNK arg1) {
    func_02036ebc(data_021ab924);
    func_02046360(M2C_FIELD(arg0, s32 *, 8), arg1);
    if (M2C_FIELD(arg0, u8 *, 0xD8) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xD8) = 0U;
    func_02046154(M2C_FIELD(arg0, s32 *, 8));
}
