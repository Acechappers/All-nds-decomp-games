#include "m2c.h"

M2C_UNK func_0200ed20();                            /* extern */
u16 func_0204229c();                                /* extern */
M2C_UNK func_0204b5ac();                            /* extern */
extern M2C_UNK data_020b2d08;
extern M2C_UNK data_020b3208;

u8 func_0200ed90(void) {
    M2C_FIELD(&data_020b2d08, u8 *, 0x18) = 0U;
    func_0204b5ac();
    M2C_FIELD(&data_020b3208, u16 *, 0xF4) = func_0204229c();
    if (M2C_FIELD(&data_020b3208, u16 *, 0xF4) == -3U) {
        return 0U;
    }
    func_0200ed20();
    return M2C_FIELD(&data_020b2d08, u8 *, 0x18);
}
