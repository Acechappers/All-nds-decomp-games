#include "m2c.h"

M2C_UNK func_020278fc();                            /* extern */
void *func_0202aec4();                              /* extern */
M2C_UNK func_02033044(u8);                          /* extern */

void func_0202d258(void) {
    func_02033044(M2C_FIELD(func_0202aec4(), u8 *, 0x20));
    func_020278fc();
}
