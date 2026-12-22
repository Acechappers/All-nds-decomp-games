#include "m2c.h"

M2C_UNK func_02049ee0(M2C_UNK *);                   /* extern */
M2C_UNK func_0204ad50(s32);                         /* extern */
s32 func_0204afa8();                                /* extern */
M2C_UNK func_0204b1e4();                            /* extern */
M2C_UNK func_0204ba78(M2C_UNK);                     /* extern */
M2C_UNK func_0204c260();                            /* extern */
extern M2C_UNK data_021af640;
extern M2C_UNK func_0204bde4;

void func_0204bf14(void) {
    if (func_0204afa8() == 0) {
        func_0204c260();
        func_0204b1e4();
        func_0204ba78(1);
    }
    func_0204ad50(0x401055);
    M2C_FIELD(&data_021af640, s16 *, 0) = 0;
    M2C_FIELD(&data_021af640, s16 *, 2) = 0;
    if (func_0204afa8() != 1) {
        return;
    }
    func_02049ee0(&func_0204bde4);
}
