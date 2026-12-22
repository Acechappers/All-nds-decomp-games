#include "m2c.h"

M2C_UNK func_0203f110();        /* extern */
extern M2C_UNK data_0209a2f8;
extern M2C_UNK data_0209a304;
extern M2C_UNK data_0209a320;
extern M2C_UNK data_0209a32c;

s32 func_0203f394(void *arg0) {
    if (arg0 == NULL) {
        func_0203f110(&data_0209a2f8, &data_0209a304);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return M2C_FIELD(arg0, s32 *, 8);
    }
    func_0203f110(&data_0209a320, &data_0209a32c);
    return 0;
}
