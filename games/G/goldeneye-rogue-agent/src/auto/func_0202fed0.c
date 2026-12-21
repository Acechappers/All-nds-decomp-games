/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02010238(M2C_UNK *);                   /* extern */
M2C_UNK func_02010258(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020c3a48;
extern M2C_UNK data_020c3a50;

void func_0202fed0(void) {
    u16 temp_r4;

    temp_r4 = M2C_FIELD(&data_020c3a48, u16 *, 4);
    func_02010258(&data_020c3a50);
    func_02010238(&data_020c3a48);
    if (M2C_FIELD(&data_020c3a48, u16 *, 4) != 0) {
        M2C_FIELD(&data_020c3a48, u16 *, 4) = (u16) (M2C_FIELD(&data_020c3a48, u16 *, 4) + temp_r4);
    }
}
