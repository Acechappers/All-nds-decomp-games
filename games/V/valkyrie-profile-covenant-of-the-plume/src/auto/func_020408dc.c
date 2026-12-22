#include "m2c.h"

M2C_UNK func_0204b828(); /* extern */
extern M2C_UNK data_020b63d4;
extern M2C_UNK data_020b66ac;

void func_020408dc(s32 arg0) {
    if (arg0 == 0) {
        M2C_FIELD(&data_020b63d4, M2C_UNK(**)(s32, M2C_UNK *), 0)(M2C_FIELD(&data_020b63d4, s32 *, 4), NULL);
        return;
    }
    func_0204b828(&data_020b66ac, 0x80, arg0, 0x7F);
    if (M2C_FIELD(&data_020b63d4, M2C_UNK(**)(s32, M2C_UNK *), 0) == NULL) {
        return;
    }
    M2C_FIELD(&data_020b63d4, M2C_UNK(**)(s32, M2C_UNK *), 0)(M2C_FIELD(&data_020b63d4, s32 *, 4), &data_020b66ac);
}
