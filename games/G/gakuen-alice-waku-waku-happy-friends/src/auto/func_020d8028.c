#include "m2c.h"

M2C_UNK func_020087dc(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020638cc(u8);                          /* extern */
M2C_UNK func_020d7f6c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020d9060(M2C_UNK);                     /* extern */
M2C_UNK func_020d915c(M2C_UNK);                     /* extern */
extern u8 data_021146a9;
extern M2C_UNK data_0216276c;
extern M2C_UNK data_02162774;
extern M2C_UNK data_0216279c;
extern M2C_UNK data_0216292c;

void func_020d8028(M2C_UNK arg0) {
    func_020638cc(data_021146a9);
    M2C_FIELD(&data_0216276c, s32 *, 4) = 0;
    func_020087dc(&data_0216279c, 0, 0x190);
    func_020087dc(&data_02162774, 0, 0x28);
    func_020087dc(&data_0216292c, 0, 0xF00);
    func_020d9060(arg0);
    func_020d915c(arg0);
    func_020d7f6c(arg0, 0);
}
