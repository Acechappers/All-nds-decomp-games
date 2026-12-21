#include "m2c.h"

M2C_UNK func_020c95ac(s32);                         /* extern */
M2C_UNK func_020cbf50(s32);                         /* extern */
M2C_UNK func_020ccaf0();                            /* extern */

void func_020cca90(void *arg0) {
    func_020ccaf0();
    func_020c95ac(M2C_FIELD(arg0, s32 *, 0xC));
    func_020cbf50(M2C_FIELD(arg0, s32 *, 4));
}
