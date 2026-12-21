/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02056be0(M2C_UNK);                     /* extern */
s32 func_020c2014(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020eca20;
extern M2C_UNK func_02056c0c;

s32 func_020570e8(void) {
    func_02056be0(3);
    if (func_020c2014(&func_02056c0c) == 2) {
        M2C_FIELD(&data_020eca20, s16 *, 4) = 0;
        return 1;
    }
    func_02056be0(9);
    return 0;
}
