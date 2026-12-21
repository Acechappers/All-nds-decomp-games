/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02003ec0(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020040e0(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02004474(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */
extern M2C_UNK data_020c597c;
extern M2C_UNK data_020c59c8;
extern M2C_UNK data_020c5a38;
extern M2C_UNK data_020c5aac;
extern M2C_UNK data_020c5adc;

M2C_UNK *func_02039d54(void) {
    if (!(M2C_FIELD(&data_020c597c, s32 *, 0xFC) & 8)) {
        func_02003ec0(&data_020c5a38, &data_020c59c8, &data_020c5aac);
        func_02004474(&data_020c5aac, &data_020c5aac, M2C_FIELD(&data_020c597c, s32 *, 0xEC),
                      M2C_FIELD(&data_020c597c, s32 *, 0xF0), M2C_FIELD(&data_020c597c, s32 *, 0xF4));
        func_020040e0(&data_020c5aac, &data_020c5adc);
        M2C_FIELD(&data_020c597c, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020c597c, s32 *, 0xFC) | 8);
    }
    return &data_020c5aac;
}
