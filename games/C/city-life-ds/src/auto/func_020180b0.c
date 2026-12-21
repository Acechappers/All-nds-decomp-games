#include "m2c.h"

M2C_UNK func_02018058();                            /* extern */
extern M2C_UNK data_020e7580;
extern M2C_UNK data_020e76b0;

M2C_UNK *func_020180b0(void) {
    if (!(M2C_FIELD(&data_020e7580, s32 *, 0xFC) & 0x80)) {
        func_02018058();
        M2C_FIELD(&data_020e7580, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020e7580, s32 *, 0xFC) | 0x80);
    }
    return &data_020e76b0;
}
