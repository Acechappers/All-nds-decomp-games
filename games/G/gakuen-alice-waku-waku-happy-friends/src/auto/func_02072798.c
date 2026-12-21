#include "m2c.h"

s32 func_0202b624();                                /* extern */
M2C_UNK func_02034bb4();                            /* extern */
s32 *func_02062d74(M2C_UNK);                        /* extern */
M2C_UNK func_02072a2c(s32 *);                       /* extern */
extern M2C_UNK data_0214a908;
extern M2C_UNK data_0214a91c;
extern M2C_UNK data_021623cc;

void *func_02072798(void *arg0) {
    func_02034bb4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214a908;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0214a91c;
    if (M2C_FIELD(&data_021623cc, s32 **, 4) == NULL) {
        M2C_FIELD(&data_021623cc, s32 **, 4)  = func_02062d74(0xC);
        *M2C_FIELD(&data_021623cc, s32 **, 4) = func_0202b624();
        func_02072a2c(M2C_FIELD(&data_021623cc, s32 **, 4));
    }
    return arg0;
}
