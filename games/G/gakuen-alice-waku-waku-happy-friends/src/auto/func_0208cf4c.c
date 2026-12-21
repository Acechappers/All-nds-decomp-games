#include "m2c.h"

M2C_UNK func_02062d8c();                      /* extern */
M2C_UNK func_02072838();                      /* extern */
extern M2C_UNK data_0214bf90;
extern s32 data_021625bc;

void *func_0208cf4c(void *arg0) {
    data_021625bc                      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x258) = &data_0214bf90;
    if (M2C_FIELD(arg0, s32 *, 0x25C) != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    }
    func_02072838(arg0);
    func_02062d8c(arg0);
    return arg0;
}
