#include "m2c.h"

M2C_UNK func_0203fd88();        /* extern */
extern M2C_UNK data_0209a76c;
extern M2C_UNK data_0209a778;
extern M2C_UNK data_0209a794;
extern M2C_UNK data_0209a7a0;

s32 func_02040004(void *arg0) {
    if (arg0 == NULL) {
        func_0203fd88(&data_0209a76c, &data_0209a778);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return M2C_FIELD(arg0, s32 *, 8);
    }
    func_0203fd88(&data_0209a794, &data_0209a7a0);
    return 0;
}
