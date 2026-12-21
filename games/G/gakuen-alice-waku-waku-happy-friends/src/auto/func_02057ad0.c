#include "m2c.h"

s32 func_02011bb4(M2C_UNK *);                       /* extern */
M2C_UNK func_0205603c(M2C_UNK);                     /* extern */
M2C_UNK func_020560a0();                            /* extern */
s32 func_020571e8();                                /* extern */
extern s32 data_02159240;
extern M2C_UNK data_02159c80;

void func_02057ad0(void) {
    if ((data_02159240 == 5) && (func_02011bb4(&data_02159c80) != 0)) {
        func_020560a0();
    }
    if (func_020571e8() != 0) {
        return;
    }
    func_0205603c(0xA);
}
