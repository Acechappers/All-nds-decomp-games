#include "m2c.h"

M2C_UNK func_02055a60(void *);                      /* extern */
M2C_UNK func_020638e4(u8);                          /* extern */
M2C_UNK func_020d9180(void *);                      /* extern */
extern u8 data_021146a9;

void func_020d80a8(void *arg0) {
    func_020638e4(data_021146a9);
    func_020d9180(arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_02055a60(arg0);
}
