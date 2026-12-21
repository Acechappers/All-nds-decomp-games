#include "m2c.h"

M2C_UNK func_02002a04();                            /* extern */
M2C_UNK func_0200f714(s32, M2C_UNK *);              /* extern */
void *func_02014b70();                              /* extern */
M2C_UNK func_02018758();                            /* extern */
M2C_UNK func_020204ec();                            /* extern */
extern M2C_UNK data_020a2c04;
extern M2C_UNK data_020b09ac;
extern s32 data_020b3360;

s32 func_020041d0(void) {
    if (M2C_FIELD(&data_020b09ac, u8 *, 0xA0) != 0) {
        M2C_FIELD(&data_020b09ac, u8 *, 0xA0) = 0U;
        return 8;
    }
    if (M2C_FIELD(func_02014b70(), u16 *, 2) & 0x300) {
        M2C_FIELD(&data_020b09ac, s32 *, 0) = (s32) (M2C_FIELD(&data_020b09ac, s32 *, 0) ^ 1);
    }
    func_020204ec();
    func_0200f714(data_020b3360, &data_020a2c04);
    func_02002a04();
    func_02018758();
    return M2C_FIELD(&data_020b09ac, s32 *, 0xA4);
}
