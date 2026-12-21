#include "m2c.h"

M2C_UNK func_020074d0();                            /* extern */
M2C_UNK func_02024648(M2C_UNK);                     /* extern */
void *func_0202f69c();                              /* extern */
M2C_UNK func_0202f6ac(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0203026c();                            /* extern */

void func_02023fe8(void) {
    func_0202f6ac(1, 0x1001);
    func_0202f69c();
    func_0203026c();
    if (M2C_FIELD(func_0202f69c(), u8 *, 5) != 0) {
        return;
    }
    func_02024648(0);
    func_020074d0();
}
