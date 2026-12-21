#include "m2c.h"

extern M2C_UNK data_02148a88;
extern M2C_UNK data_02149238;
extern M2C_UNK data_02149240;
extern M2C_UNK data_02159240;

void func_0205603c(s32 arg0) {
    if (M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *, s32), 0xC) != NULL) {
        M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *, s32),
                  0xC)(&data_02149238, *((M2C_UNK *) ((s8 *) &data_02148a88 + (M2C_FIELD(&data_02159240, s32 *, 0) * 4))));
    }
    M2C_FIELD(&data_02159240, s32 *, 0) = arg0;
    if (M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *, s32), 0xC) == NULL) {
        return;
    }
    M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *, s32), 0xC)(&data_02149240,
                                                                *((M2C_UNK *) ((s8 *) &data_02148a88 + (arg0 * 4))));
}
