#include "m2c.h"

s32 func_02027488(u16, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_02028c54();                            /* extern */

void func_0202b06c(void *arg0) {
    func_02028c54();
    M2C_FIELD(arg0, s32 *, 0x34) = func_02027488(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u16 *, 0xD0), 6, 0x23);
}
