#include "m2c.h"

M2C_UNK func_02111390();                            /* extern */
M2C_UNK func_0216c398();                            /* extern */

void func_0216d170(void *arg0, s32 arg1) {
    if (arg1 == 0x5B359779) {
        if (M2C_FIELD(arg0, s32 *, 0xC0) == 0) {
            return;
        }
        func_0216c398();
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) & ~1);
        return;
    }
    func_02111390();
}
