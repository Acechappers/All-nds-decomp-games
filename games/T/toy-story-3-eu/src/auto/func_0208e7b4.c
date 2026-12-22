/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02083938();                            /* extern */

void func_0208e7b4(void *arg0) {
    func_02083938();
    M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) | 8);
    M2C_FIELD(arg0, s32 *, 0x1EC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1EC) | 0x420);
}
