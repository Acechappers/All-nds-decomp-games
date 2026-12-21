#include "m2c.h"

M2C_UNK func_02015728(s32);                         /* extern */

void func_02024838(s32 arg0, void *arg1) {
    s32 temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg1, s32 *, 0xD0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return;
        case 1:
            func_02015728(M2C_FIELD(arg1, s32 *, 0xD4));
            M2C_FIELD(arg1, s32 *, 0xD4) = 0;
            return;
        case 2:
            temp_r0_2 = M2C_FIELD(arg1, void ***, 0xE0);
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0xC)(temp_r0_2, M2C_FIELD(arg1, s32 *, 0xD4));
            M2C_FIELD(arg1, s32 *, 0xD4) = 0;
            return;
    }
}
