#include "m2c.h"

M2C_UNK func_020ab198();                            /* extern */

void func_020aad50(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x94) == arg1) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x94) = arg1;
    func_020ab198();
}
