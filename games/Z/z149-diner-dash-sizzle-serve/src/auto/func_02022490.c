#include "m2c.h"

extern M2C_UNK data_020ada54;
extern M2C_UNK data_020ae22c;
extern M2C_UNK data_020ae234;
extern M2C_UNK data_020d1820;

void func_02022490(s32 arg0) {
    if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *, s32), 0x38) != NULL) {
        M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *, s32),
                  0x38)(&data_020ae22c, *((M2C_UNK *) ((s8 *) &data_020ada54 + (M2C_FIELD(&data_020d1820, s32 *, 0x28) * 4))));
    }
    M2C_FIELD(&data_020d1820, s32 *, 0x28) = arg0;
    if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *, s32), 0x38) == NULL) {
        return;
    }
    M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *, s32), 0x38)(&data_020ae234,
                                                                 *((M2C_UNK *) ((s8 *) &data_020ada54 + (arg0 * 4))));
}
