#include "m2c.h"

M2C_UNK func_02040870();                   /* extern */
M2C_UNK func_0204b828(); /* extern */
extern M2C_UNK data_02099c68;
extern M2C_UNK data_020b4d00;
extern M2C_UNK data_020b4d28;

void func_0203a84c(s32 arg0) {
    if (arg0 == 0) {
        func_02040870(&data_02099c68);
        return;
    }
    func_0204b828(&data_020b4d28, 0x100, arg0, 0xFF);
    if (M2C_FIELD(&data_020b4d00, M2C_UNK(**)(s32, M2C_UNK *), 0) != NULL) {
        M2C_FIELD(&data_020b4d00, M2C_UNK(**)(s32, M2C_UNK *), 0)(M2C_FIELD(&data_020b4d00, s32 *, 4), &data_020b4d28);
    }
    func_02040870(&data_020b4d28);
}
