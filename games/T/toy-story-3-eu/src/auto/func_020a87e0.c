#include "m2c.h"

M2C_UNK func_02071370(s32, s32);                    /* extern */
M2C_UNK func_02071414(s32, s32);                    /* extern */
M2C_UNK func_020714b8(s32, s32);                    /* extern */
M2C_UNK func_020a1750(void *);                      /* extern */

void func_020a87e0(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1E0);
    if (temp_r0 != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x1D8);
        switch (temp_r1) {                          /* irregular */
            case 1:
                func_02071370(temp_r0, M2C_FIELD(arg0, s32 *, 0x204));
                break;
            case 2:
                func_02071414(temp_r0, M2C_FIELD(arg0, s32 *, 0x204));
                break;
            case 3:
                func_020714b8(temp_r0, M2C_FIELD(arg0, s32 *, 0x204));
                break;
        }
    }
    func_020a1750(arg0);
}
