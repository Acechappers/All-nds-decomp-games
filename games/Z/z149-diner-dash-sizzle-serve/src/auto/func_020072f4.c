#include "m2c.h"

M2C_UNK func_0201688c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020168a8(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02017020();                            /* extern */
M2C_UNK func_02018648();                            /* extern */
M2C_UNK func_02019304();                            /* extern */
M2C_UNK func_0201a728(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0201b8d4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0201c120();                            /* extern */

void func_020072f4(void) {
    func_02017020();
    func_02019304();
    func_0201a728(0, 0, 0);
    func_0201a728(1, 0, 0);
    func_0201b8d4(1, 1, 1);
    func_0201c120();
    func_02018648();
    func_0201688c(1, 0);
    *(u16 *) 0x04000304 |= 0x8000;
    func_020168a8(1, 0);
}
