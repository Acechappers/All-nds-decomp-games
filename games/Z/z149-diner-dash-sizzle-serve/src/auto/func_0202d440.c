#include "m2c.h"

s32 func_0202686c();                                /* extern */
void *func_0202aec4();                              /* extern */
M2C_UNK func_0202d258(M2C_UNK);                     /* extern */
s32 func_0202efdc();                                /* extern */
M2C_UNK func_02033044();                            /* extern */

s32 func_0202d440(M2C_UNK arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0202aec4();
    if (*M2C_FIELD(temp_r0, s32 **, 0) != 6) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x25) == 0xFF) {
        return 0;
    }
    func_02033044();
    if (func_0202efdc() != 0) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0xC);
    switch (temp_r0_2) {                            /* irregular */
        case 2:
        case 3:
        /* fallthrough */
        case 13:
        case 12:
            return 0;
        default:
            func_0202d258(arg0);
            if (func_0202686c() == 0) {
                return 1;
            }
            return 0;
    }
}
