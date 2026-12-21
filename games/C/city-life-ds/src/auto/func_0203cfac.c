#include "m2c.h"

M2C_UNK func_020161ec(s32, s32);                    /* extern */
s32 func_02016228();                                /* extern */
extern M2C_UNK data_021ac25c;

void func_0203cfac(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    M2C_FIELD(&data_021ac25c, s32 *, 4) = (s32) (M2C_FIELD(&data_021ac25c, s32 *, 4) + func_02016228());
    func_020161ec(M2C_FIELD(&data_021ac25c, s32 *, 0), arg0);
}
