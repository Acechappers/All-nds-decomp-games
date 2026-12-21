#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
M2C_UNK func_020224f4();                            /* extern */
s32 func_0204ea30(M2C_UNK *, s32, M2C_UNK *);       /* extern */
extern M2C_UNK data_020d1820;
extern M2C_UNK data_020d1880;
extern M2C_UNK data_020d18c0;
extern M2C_UNK func_02022614;

s32 func_020225b4(void) {
    func_02022490(3);
    if (func_0204ea30(&func_02022614,
                      M2C_FIELD(&data_020d1820, s32(**)(M2C_UNK *, M2C_UNK *), 0x48)(&data_020d1880, &data_020d18c0),
                      &data_020d1880) == 2) {
        return 1;
    }
    func_020224f4();
    func_02022490(9);
    return 0;
}
