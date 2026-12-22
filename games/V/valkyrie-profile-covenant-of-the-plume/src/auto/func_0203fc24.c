#include "m2c.h"

M2C_UNK func_0203f110();        /* extern */
extern M2C_UNK data_0209a5e0;
extern M2C_UNK data_0209a5ec;
extern M2C_UNK data_0209a608;
extern M2C_UNK data_0209a614;

s32 func_0203fc24(void *arg0) {
    if (arg0 == NULL) {
        func_0203f110(&data_0209a5e0, &data_0209a5ec);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x1C);
    }
    func_0203f110(&data_0209a608, &data_0209a614);
    return 0;
}
