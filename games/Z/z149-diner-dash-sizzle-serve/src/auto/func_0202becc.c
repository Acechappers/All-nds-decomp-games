#include "m2c.h"

M2C_UNK func_0202e198();                            /* extern */
M2C_UNK func_02033044();                            /* extern */

void func_0202becc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x27) == 0xFF) {
        return;
    }
    func_02033044();
    func_0202e198();
    M2C_FIELD(arg0, u8 *, 0x27) = 0xFFU;
}
