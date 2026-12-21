#include "m2c.h"

extern M2C_UNK data_021038b0;
extern M2C_UNK data_02103948;
extern M2C_UNK data_02103950;
extern M2C_UNK data_0210ac20;

void func_020b5e00(s32 arg0) {
    if (M2C_FIELD(&data_0210ac20, M2C_UNK(**)(M2C_UNK *, s32), 0x44) != NULL) {
        M2C_FIELD(&data_0210ac20, M2C_UNK(**)(M2C_UNK *, s32),
                  0x44)(&data_02103948, *((M2C_UNK *) ((s8 *) &data_021038b0 + (M2C_FIELD(&data_0210ac20, s32 *, 0x20) * 4))));
    }
    M2C_FIELD(&data_0210ac20, s32 *, 0x20) = arg0;
    if (M2C_FIELD(&data_0210ac20, M2C_UNK(**)(M2C_UNK *, s32), 0x44) == NULL) {
        return;
    }
    M2C_FIELD(&data_0210ac20, M2C_UNK(**)(M2C_UNK *, s32), 0x44)(&data_02103950,
                                                                 *((M2C_UNK *) ((s8 *) &data_021038b0 + (arg0 * 4))));
}
