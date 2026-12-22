#include "m2c.h"

s32 func_02130c50(M2C_UNK);                         /* extern */
M2C_UNK func_02130e10(M2C_UNK);                     /* extern */
s32 func_0213110c();                                /* extern */
M2C_UNK func_021311b0();                            /* extern */
s32 func_021311d8();                                /* extern */
s32 func_02131220();                                /* extern */

s32 func_02130d50(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02131220() == 0) {
        return 0;
    }
    temp_r0_3 = func_021311d8();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_0213110c() > 0) {
        do {

        } while (func_02130c50(0) != 0);
        temp_r0_2 = func_021311d8();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02130e10(1);
block_12:
    func_021311b0();
    do {
        func_02130c50(1);
        temp_r0 = func_021311d8();
    } while (temp_r0 == 0);
    return temp_r0;
}
