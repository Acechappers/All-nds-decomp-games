#include "m2c.h"

s32 func_0200fc5c(M2C_UNK *);                       /* extern */
M2C_UNK func_020b5e64();                            /* extern */
s32 func_020b63f4();                                /* extern */
M2C_UNK func_020b7810();                            /* extern */
extern M2C_UNK data_02103a58;
extern M2C_UNK data_0210ac20;
extern M2C_UNK data_0210b380;

s32 func_020b6390(void) {
    if (func_0200fc5c(&data_0210b380) != 0) {
        func_020b5e64();
        return 0;
    }
    if (func_020b63f4() == 0) {
        if (M2C_FIELD(&data_0210ac20, M2C_UNK(**)(M2C_UNK *), 0x44) != NULL) {
            M2C_FIELD(&data_0210ac20, M2C_UNK(**)(M2C_UNK *), 0x44)(&data_02103a58);
        }
        func_020b7810();
        return 0;
    }
    return 1;
}
