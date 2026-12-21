#include "m2c.h"

M2C_UNK func_020016e8(M2C_UNK, u16);                /* extern */
M2C_UNK func_02005540(M2C_UNK);                     /* extern */
M2C_UNK func_0200560c(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK func_02064430;

void func_02064390(void) {
    u16 temp_r1;

    func_0200560c(1, &func_02064430);
    func_02005540(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020016e8(1, temp_r1);
}
