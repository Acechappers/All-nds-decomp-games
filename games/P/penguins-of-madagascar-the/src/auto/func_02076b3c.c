#include "m2c.h"

void *func_02088b74(s32);                           /* extern */
M2C_UNK func_0208b894(s32 *, s32);                  /* extern */

void func_02076b3c(s32 *arg0, s32 arg1) {
    if (M2C_FIELD(func_02088b74(arg1 + 0x84), s32 *, 0x84) == 0) {
        *arg0 = 0xC;
        return;
    }
    func_0208b894(arg0, func_02088b74(arg1 + 0x84) + 0x84);
}
