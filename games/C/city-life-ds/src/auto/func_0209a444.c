#include "m2c.h"

M2C_UNK func_02089118(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0209a1a4(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_0213f114;
extern M2C_UNK data_02143114;
extern M2C_UNK data_02143b14;
extern M2C_UNK data_021cf1cc;

void func_0209a444(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return;
    }
    if (M2C_FIELD(&data_02143114, u8 *, 0xA44) != 0) {
        M2C_FIELD(arg0, u8 *, 4)               = 0U;
        M2C_FIELD(&data_0213f114, s8 *, 0x108) = 0;
        func_0209a1a4(arg0, 1);
    } else if (M2C_FIELD(&data_02143b14, u16 *, 0x46) == 1) {
        M2C_FIELD(arg0, u8 *, 4)               = 0U;
        M2C_FIELD(&data_0213f114, s8 *, 0x108) = 0;
        func_0209a1a4(arg0, 2);
    }
    func_02089118(&data_021cf1cc, arg1);
}
