#include "m2c.h"

M2C_UNK func_02034af0();                            /* extern */
M2C_UNK func_02066588(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_02066548(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02034af0(arg0);
    M2C_FIELD(arg0, u8 *, 0x26) = (u8) ((M2C_FIELD(arg0, u8 *, 0x26) & ~1) | 1);
    func_02066588(arg0, arg1, arg2, arg3);
}
