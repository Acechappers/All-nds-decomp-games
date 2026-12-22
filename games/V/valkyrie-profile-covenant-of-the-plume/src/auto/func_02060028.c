#include "m2c.h"

u32 func_02021d54();                          /* extern */
M2C_UNK func_02021fc4();                      /* extern */

u32 func_02060028(void *arg0) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(arg0, u8 *, 0x6A) << 0x1F) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_02021fc4(arg0 + 0x20);
    return func_02021d54(arg0 + 0x20);
}
