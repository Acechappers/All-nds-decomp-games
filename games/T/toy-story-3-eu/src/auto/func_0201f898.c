#include "m2c.h"

s32 func_0201f83c(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_0201fb78();                            /* extern */
extern M2C_UNK data_021ac9c0;
extern M2C_UNK func_0201fb68;

s32 func_0201f898(void) {
    s32 temp_r0;

    temp_r0                                = func_0201f83c(&func_0201fb68, 0);
    M2C_FIELD(&data_021ac9c0, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_0201fb78();
    }
    return M2C_FIELD(&data_021ac9c0, s32 *, 0x10);
}
