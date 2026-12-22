/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02109a10(void *);                      /* extern */

void func_02084078(void *arg0) {
    s32 var_r4;
    void *temp_r1;
    void *temp_r2;

    var_r4 = 0;
    do {
        temp_r2 = arg0 + (var_r4 * 4);
        temp_r1 = M2C_FIELD(temp_r2, void **, 0x19C);
        if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, u8 *, 0x28) & 4)) {
            M2C_FIELD(temp_r1, s8 *, 0x29) = 1;
            if (M2C_FIELD(arg0, s8 *, 0x10A) == 0) {
                func_02109a10(M2C_FIELD(temp_r2, void **, 0x19C));
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
