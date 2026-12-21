#include "m2c.h"

s32 func_0202e2cc(void *, void *, M2C_UNK);         /* extern */
M2C_UNK func_0202e568(void *, s32, void *);         /* extern */
M2C_UNK func_0202e628(void *, s32, void *);         /* extern */
M2C_UNK func_0202e6e0(void *, s32, void *);         /* extern */
M2C_UNK func_0202e720(void *, s32, void *);         /* extern */

s32 func_0202e4d0(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    temp_r4                      = func_0202e2cc(arg0, M2C_FIELD(arg0, void **, 0x14), arg1);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 4);
    temp_r0                      = M2C_FIELD(arg0, void **, 0x14);
    if (M2C_FIELD(temp_r0, u8 *, 2) & 1) {
        func_0202e568(temp_r0, M2C_FIELD(arg0, s32 *, 4), arg0 + 0x1C);
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x14);
    if (M2C_FIELD(temp_r0_2, u8 *, 2) & 2) {
        func_0202e628(temp_r0_2, M2C_FIELD(arg0, s32 *, 4), arg0 + 0x24);
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0x14);
    if (M2C_FIELD(temp_r0_3, u8 *, 2) & 8) {
        func_0202e6e0(temp_r0_3, M2C_FIELD(arg0, s32 *, 4), arg0 + 0x2C);
    }
    temp_r0_4 = M2C_FIELD(arg0, void **, 0x14);
    if (M2C_FIELD(temp_r0_4, u8 *, 2) & 0x10) {
        func_0202e720(temp_r0_4, M2C_FIELD(arg0, s32 *, 4), arg0 + 0x30);
    }
    return temp_r4;
}
