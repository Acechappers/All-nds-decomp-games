#include "m2c.h"

M2C_UNK func_020c6304();                            /* extern */
M2C_UNK func_020c64c4(void *);                      /* extern */

void func_020c55fc(void *arg0) {
    func_020c6304();
    func_020c64c4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}
