/* compiler: dsi/1.1  */
#include "m2c.h"

void *func_0211d2dc(s32);                           /* extern */
M2C_UNK func_0212b914(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_0212da80(M2C_UNK);                     /* extern */
extern s32 data_0218d584;

void *func_0211dc14(s32 arg0) {
    s32 temp_r5;
    s32 temp_r6;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                        = func_0211d2dc(0xC);
    temp_r5                        = (arg0 + 0x1F) & ~0x1F;
    M2C_FIELD(temp_r0, void **, 8) = NULL;
    M2C_FIELD(temp_r0, s32 *, 0)   = 0;
    M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    temp_r6                        = temp_r5 * 0x10;
    if (data_0218d584 != 0) {
        data_0218d584 = 0;
        func_0212da80(0x10);
    }
    temp_r0_2                      = func_0211d2dc(temp_r6);
    M2C_FIELD(temp_r0, void **, 8) = temp_r0_2;
    func_0212b914(temp_r0_2, 0, temp_r6);
    M2C_FIELD(temp_r0, s32 *, 0) = temp_r5;
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    return temp_r0;
}
