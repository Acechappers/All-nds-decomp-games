#include "m2c.h"

M2C_UNK func_0202beb8();                            /* extern */

void func_0202c070(void *arg0) {
    func_0202beb8();
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
}
