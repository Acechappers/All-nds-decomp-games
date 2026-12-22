#include "m2c.h"

M2C_UNK func_020486f8();                            /* extern */
void *func_020488fc(s32);                           /* extern */
M2C_UNK func_0204ac60(s32, u8);                     /* extern */
M2C_UNK func_0204ac80(s32, u16);                    /* extern */

void func_020495e8(void) {
    s32 var_r5;
    void *temp_r0;

    func_020486f8();
    var_r5 = 0;
    do {
        temp_r0 = func_020488fc(var_r5);
        if (temp_r0 != NULL) {
            func_0204ac60(var_r5, M2C_FIELD(temp_r0, u8 *, 0));
            func_0204ac80(var_r5, M2C_FIELD(temp_r0, u16 *, 2));
        }
        var_r5 += 1;
    } while (var_r5 < 0x20);
}
