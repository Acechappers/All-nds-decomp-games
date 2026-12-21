#include "m2c.h"

s32 func_02016184(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
extern M2C_UNK data_021ac25c;
extern M2C_UNK data_021ac280;

s32 func_0203cf38(void) {
    M2C_FIELD(&data_021ac25c, s32 *, 0) = func_02016184(&data_021ac280, 0x10000, 0);
    M2C_FIELD(&data_021ac25c, s32 *, 4) = 0x10000;
    return 1;
}
