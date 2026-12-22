#include "m2c.h"

s32 func_0201af94();                                /* extern */
M2C_UNK func_02020024(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02020a98(s32);                         /* extern */
M2C_UNK func_02020b54();                            /* extern */
extern M2C_UNK data_021ac9e0;

void func_020201e0(M2C_UNK arg0, s32 arg1) {
    M2C_FIELD(&data_021ac9e0, s32 *, 0x14) = 3;
    func_02020b54();
    if (func_0201af94() != 0) {
        func_02020a98(*(s32 *) 0x021C9A4C);
    }
    func_02020024(0xE, 0, 0, arg0, arg1);
}
