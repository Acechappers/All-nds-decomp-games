#include "m2c.h"

M2C_UNK func_0203f110();        /* extern */
extern M2C_UNK data_0209a34c;
extern M2C_UNK data_0209a358;
extern M2C_UNK data_0209a374;
extern M2C_UNK data_0209a380;

void func_0203f414(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        func_0203f110(&data_0209a34c, &data_0209a358);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = arg1;
        M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
        return;
    }
    func_0203f110(&data_0209a374, &data_0209a380);
}
