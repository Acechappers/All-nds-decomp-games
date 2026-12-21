#include "m2c.h"

M2C_UNK func_02000e1c(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK data_020e7580;
extern M2C_UNK data_020e75cc;
extern M2C_UNK data_020e7680;

M2C_UNK *_ZN12RenderConfig20GetInverseViewMatrixEv(void) {
    if (!(M2C_FIELD(&data_020e7580, s32 *, 0xFC) & 8)) {
        func_02000e1c(&data_020e75cc, &data_020e7680);
        M2C_FIELD(&data_020e7580, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020e7580, s32 *, 0xFC) | 8);
    }
    return &data_020e7680;
}
