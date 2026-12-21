#include "m2c.h"

s32 func_02011e84(M2C_UNK *);                       /* extern */
M2C_UNK func_020560a0();                            /* extern */
s32 func_02056658();                                /* extern */
M2C_UNK func_02057ad0();                            /* extern */
extern M2C_UNK data_02149348;
extern M2C_UNK data_02159240;
extern M2C_UNK data_02159260;

s32 func_020565f4(void) {
    if (func_02011e84(&data_02159260) != 0) {
        func_020560a0();
        return 0;
    }
    if (func_02056658() == 0) {
        if (M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *), 0xC) != NULL) {
            M2C_FIELD(&data_02159240, M2C_UNK(**)(M2C_UNK *), 0xC)(&data_02149348);
        }
        func_02057ad0();
        return 0;
    }
    return 1;
}
