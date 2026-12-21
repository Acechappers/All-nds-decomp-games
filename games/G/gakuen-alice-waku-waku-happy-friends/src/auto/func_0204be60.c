#include "m2c.h"

s32 func_0204bf18(void *);                          /* extern */
M2C_UNK func_0205d6dc(void *, M2C_UNK);             /* extern */

s32 func_0204be60(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    var_r4  = 0;
    if (temp_r1 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0);
        switch (temp_r0) {                          /* irregular */
            case 0:
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x24);
                if (temp_r0_2 == 2) {
                    M2C_FIELD(temp_r1, s32 *, 0x120) = 1;
                    func_0205d6dc(M2C_FIELD(arg0, void **, 4), 0);
                    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + 1);
                } else if (temp_r0_2 < 2) {
                    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_r0_2 + 1);
                }
                if (func_0204bf18(arg0) != 0) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x120) = 0;
                    M2C_FIELD(arg0, s32 *, 0)                            = 1;
                }
                break;
            case 1:
                M2C_FIELD(arg0, s32 *, 0) = -1;
                break;
            default:
                if (temp_r1 != NULL) {
                    M2C_FIELD(temp_r1, s32 *, 0x11C) = 1;
                    M2C_FIELD(arg0, void **, 4)      = NULL;
                }
                var_r4 = 1;
                break;
        }
    }
    return var_r4;
}
