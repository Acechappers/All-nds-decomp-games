#include "m2c.h"

M2C_UNK func_020baaa8(M2C_UNK *, void *, M2C_UNK);  /* extern */
extern M2C_UNK data_02151990;

void func_020c99bc(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) ((M2C_FIELD(arg0, u16 *, 4) & ~0xC00) | 0x800);
    func_020baaa8(&data_02151990, arg0, arg1);
}
