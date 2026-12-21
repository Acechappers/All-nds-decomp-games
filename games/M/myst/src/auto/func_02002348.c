#include "m2c.h"

s32 func_02082ad4(s32);                             /* extern */
M2C_UNK func_02082ae4();                            /* extern */
s32 func_0208cac4(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_02002348(void) {
    s32 var_r0;

    var_r0 = (s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF;
    if (var_r0 != 0) {
        var_r0 = func_0208cac4(0xC, 0, 0);
    }
    if (func_02082ad4(var_r0) == 0) {
        return;
    }
    func_02082ae4();
}
