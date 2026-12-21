#include "m2c.h"

M2C_UNK func_02058464(s32, s32, s32, s32);          /* extern */
M2C_UNK func_0205afc4(M2C_UNK);                     /* extern */
extern M2C_UNK data_0212ce08;
extern M2C_UNK data_0212ce0c;
extern M2C_UNK data_0212ce10;

void func_020fa900(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        func_0205afc4(8);
        return;
    }
    func_02058464(M2C_FIELD(arg0, s32 *, 4), *((M2C_UNK *) ((s8 *) &data_0212ce08 + (arg1 * 0x10))),
                  *((M2C_UNK *) ((s8 *) &data_0212ce0c + (arg1 * 0x10))),
                  *((M2C_UNK *) ((s8 *) &data_0212ce10 + (arg1 * 0x10))));
}
