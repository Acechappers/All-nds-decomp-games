#include "m2c.h"

M2C_UNK func_02032250(s32, s32, s32, s32, s32);     /* extern */
extern M2C_UNK data_0212ca80;

void func_020f6bd8(void *arg0, s32 arg1) {
    s32 temp_lr;

    temp_lr = (arg1 * 0x18) + (arg0 + 0x10);
    func_02032250(M2C_FIELD(arg0, s32 *, 0xC), *((M2C_UNK *) ((s8 *) &data_0212ca80 + (arg1 * 4))),
                  M2C_FIELD(temp_lr, s32 *, 0), M2C_FIELD(temp_lr, s32 *, 4), M2C_FIELD(temp_lr, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0) = 1;
}
