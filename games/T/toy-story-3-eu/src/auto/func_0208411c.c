/* compiler: dsi/1.1  */
#include "m2c.h"

void func_0208411c(void *arg0) {
    s32 var_ip;
    void *temp_r3;

    var_ip                        = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) & ~1);
    do {
        temp_r3 = M2C_FIELD((arg0 + (var_ip * 4)), void **, 0x19C);
        if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, u8 *, 0x28) & 4) && (M2C_FIELD(temp_r3, u8 *, 0x29) == 3)) {
            M2C_FIELD(temp_r3, u8 *, 0x29) = 4U;
        }
        var_ip += 1;
    } while (var_ip < 4);
}
