#include "m2c.h"

M2C_UNK func_0203f110();        /* extern */
extern M2C_UNK data_0209a688;
extern M2C_UNK data_0209a694;
extern M2C_UNK data_0209a6b0;
extern M2C_UNK data_0209a6bc;

s32 func_0203fd14(void *arg0) {
    if (arg0 == NULL) {
        func_0203f110(&data_0209a688, &data_0209a694);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x24);
    }
    func_0203f110(&data_0209a6b0, &data_0209a6bc);
    return 0;
}
