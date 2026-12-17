#include "m2c.h"

M2C_UNK func_0208a170();                            /* extern */
extern M2C_UNK data_02180194;

void func_0208a140(void) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(&data_02180194, M2C_UNK(**)(s32), 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(&data_02180194, M2C_UNK(**)(s32), 0) = NULL;
        temp_r2(M2C_FIELD(&data_02180194, s32 *, 4));
    }
    func_0208a170();
}
