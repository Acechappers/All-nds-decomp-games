#include "m2c.h"

s32 func_02012004(M2C_UNK *, s32, M2C_UNK *);       /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern M2C_UNK data_02159240;
extern M2C_UNK data_0215a4a0;
extern M2C_UNK data_0215a4e0;
extern M2C_UNK func_02056c50;

s32 func_02056bf0(void) {
    func_0205603c(3);
    if (func_02012004(&func_02056c50,
                      M2C_FIELD(&data_02159240, s32(**)(M2C_UNK *, M2C_UNK *), 8)(&data_0215a4a0, &data_0215a4e0),
                      &data_0215a4a0) == 2) {
        return 1;
    }
    func_020560a0();
    func_0205603c(9);
    return 0;
}
