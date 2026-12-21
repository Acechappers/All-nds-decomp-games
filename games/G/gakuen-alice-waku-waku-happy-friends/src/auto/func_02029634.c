#include "m2c.h"

M2C_UNK func_02025d68(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_02062e38();                            /* extern */

void func_02029634(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r4 != 0) {
        func_02025d68(temp_r4);
        func_02062d8c(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x10) != 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        func_02062e38();
    }
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
