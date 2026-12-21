#include "m2c.h"

s32 func_02010ab4(M2C_UNK *);                       /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern s32 data_02159240;
extern s16 data_0215a5b8;
extern s16 data_0215a5ba;
extern M2C_UNK func_02056264;

s32 func_02056200(void) {
    if ((u32) (data_02159240 - 4) <= 2U) {
        return 1;
    }
    if (func_02010ab4(&func_02056264) != 2) {
        func_020560a0();
        return 0;
    }
    data_0215a5ba = 0;
    data_0215a5b8 = 1;
    return 1;
}
