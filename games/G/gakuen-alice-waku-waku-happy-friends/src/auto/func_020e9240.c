#include "m2c.h"

M2C_UNK func_02032250(s32, s32, s32, s32, s32);     /* extern */
extern M2C_UNK data_0212bed4;

void func_020e9240(void *arg0, s32 arg1) {
    s32 temp_ip;

    if (M2C_FIELD(arg0, s32 *, 0xF8) == arg1) {
        return;
    }
    temp_ip = (arg1 * 0x18) + (s32) (arg0 + 0x5C);
    func_02032250(M2C_FIELD(arg0, s32 *, 0x48), *((M2C_UNK *) ((s8 *) &data_0212bed4 + (arg1 * 4))),
                  M2C_FIELD(temp_ip, s32 *, 0), M2C_FIELD(temp_ip, s32 *, 4), M2C_FIELD(temp_ip, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0xF8) = arg1;
}
