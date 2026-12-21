#include "m2c.h"

void func_0208c414(void *arg0, s32 arg1) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;

    var_r4 = 0;
    switch (arg1) {                                 /* irregular */
        case 6:
            break;
        case 8:
            var_r4 = 2;
            break;
        case 7:
            var_r4 = 1;
            break;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, var_r4);
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x34);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x1C)(temp_r0_2, var_r4);
    M2C_FIELD(arg0, s32 *, 0x78) = var_r4;
}
