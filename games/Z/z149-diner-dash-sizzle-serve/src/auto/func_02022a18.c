#include "m2c.h"

M2C_UNK func_020224f4();                            /* extern */
s32 func_02022a80();                                /* extern */
M2C_UNK func_02023dc8(M2C_UNK);                     /* extern */
s32 func_0204e8b0(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020ae31c;
extern M2C_UNK data_020d1820;
extern M2C_UNK data_020d23e0;

s32 func_02022a18(void) {
    if (func_0204e8b0(&data_020d23e0) != 0) {
        func_020224f4();
        return 0;
    }
    if (func_02022a80() == 0) {
        if (M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *), 0x38) != NULL) {
            M2C_FIELD(&data_020d1820, M2C_UNK(**)(M2C_UNK *), 0x38)(&data_020ae31c);
        }
        func_02023dc8(0);
        return 0;
    }
    return 1;
}
