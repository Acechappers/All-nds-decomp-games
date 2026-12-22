/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_0201c6cc();                                /* extern */
M2C_UNK func_0201c6e0(s32);                         /* extern */
M2C_UNK func_0201d010(M2C_UNK, M2C_UNK);            /* extern */
s32 func_020213fc();                                /* extern */
s32 func_0202145c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020218d4();                            /* extern */
extern M2C_UNK data_021aca20;

s32 func_020211e8(void) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0201c6cc();
    if (func_020213fc() != 0) {
        func_0201c6e0(temp_r5);
        return 3;
    }
    temp_r0 = func_0202145c(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020218d4();
    func_0201d010(0xA, 0);
    M2C_FIELD(&data_021aca20, s32 *, 4) = 0;
    M2C_FIELD(&data_021aca20, s16 *, 0) = 0;
    func_0201c6e0(temp_r5);
    return 0;
}
