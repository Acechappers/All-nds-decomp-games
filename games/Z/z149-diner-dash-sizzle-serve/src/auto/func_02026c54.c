#include "m2c.h"

void *func_02026a98();                              /* extern */
M2C_UNK func_0202ae6c();                            /* extern */
M2C_UNK func_02033044(u8);                          /* extern */

void func_02026c54(void) {
    func_02033044(M2C_FIELD(func_02026a98(), u8 *, 0x24));
    func_0202ae6c();
}
