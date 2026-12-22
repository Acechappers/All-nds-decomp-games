#include "m2c.h"

M2C_UNK func_0203f110();        /* extern */
extern M2C_UNK data_0209a634;
extern M2C_UNK data_0209a640;
extern M2C_UNK data_0209a65c;
extern M2C_UNK data_0209a668;

s32 func_0203fc9c(void *arg0) {
    if (arg0 == NULL) {
        func_0203f110(&data_0209a634, &data_0209a640);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x20);
    }
    func_0203f110(&data_0209a65c, &data_0209a668);
    return 0;
}
