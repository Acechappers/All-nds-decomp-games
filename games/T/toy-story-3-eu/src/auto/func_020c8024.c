#include "m2c.h"

M2C_UNK func_02014de0();                            /* extern */
M2C_UNK func_0201c780();                            /* extern */

void func_020c8024(void) {
    func_0201c780();
    func_02014de0();
    *(s32 *) 0x04001000 |= 0x10000;
}
