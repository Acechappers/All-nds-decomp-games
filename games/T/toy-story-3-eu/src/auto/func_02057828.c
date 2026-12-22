/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020570c4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020578e0(void *);                      /* extern */
s32 func_02114f00(void *, M2C_UNK, s32, M2C_UNK);   /* extern */
M2C_UNK func_02114f20(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02114f40(void *);                          /* extern */

void func_02057828(void *arg0, M2C_UNK arg1) {
    s32 temp_r2;
    void *temp_r0;
    void *temp_r1;

    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, void **, 0xE4);
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, s32 *, 0x258) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x258) | 8);
        }
    }
    if ((func_02114f40(M2C_FIELD(arg0, void **, 0x14)) != 0x37) && (func_02114f40(M2C_FIELD(arg0, void **, 0x14)) != 0x38)) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x50);
        if ((temp_r2 != 0) && (temp_r2 != -1)) {
            if (func_02114f00(M2C_FIELD(arg0, void **, 0x14), 0x37, temp_r2, 0) != 0) {
                func_02114f20(M2C_FIELD(arg0, void **, 0x14), 0x38, 0, 0);
            }
        } else {
            func_02114f00(M2C_FIELD(arg0, void **, 0x14), 0x38, 0, 0);
        }
    }
    func_020570c4(arg0, arg1);
    func_020578e0(arg0);
}
