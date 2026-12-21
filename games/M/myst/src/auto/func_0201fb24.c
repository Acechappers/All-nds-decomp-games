#include "m2c.h"

M2C_UNK func_02002348();                            /* extern */
M2C_UNK func_02024988();                            /* extern */
M2C_UNK func_0207e150();                            /* extern */
extern M2C_UNK data_020ca2a8;

void func_0201fb24(void) {
    func_02002348();
    func_0207e150();
    func_02024988();
    M2C_FIELD(&data_020ca2a8, s32 *, 0xC) = 1;
}
