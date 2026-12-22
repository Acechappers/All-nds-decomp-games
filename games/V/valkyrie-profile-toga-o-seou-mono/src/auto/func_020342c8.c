#include "m2c.h"

M2C_UNK func_0202ce80();          /* extern */
extern M2C_UNK data_02098a04;

s32 func_020342c8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        return M2C_FIELD(arg0, s32 *, 4);
    }
    func_0202ce80(0, &data_02098a04);
    return 0;
}
