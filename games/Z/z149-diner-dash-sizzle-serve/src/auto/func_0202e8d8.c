#include "m2c.h"

void **func_0202e68c();                             /* extern */

void func_0202e8d8(void *arg0, s32 arg1) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(*func_0202e68c(), u8 *, 0x24);
    switch (temp_r0) {                              /* irregular */
        default:
        case 2:
            M2C_FIELD(arg0, u8 *, 2) = 0U;
            break;
        case 4:
            M2C_FIELD(arg0, u8 *, 2) = 1U;
            break;
        case 6:
            M2C_FIELD(arg0, u8 *, 2) = 2U;
            break;
    }
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + (arg1 * 3));
    M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
}
