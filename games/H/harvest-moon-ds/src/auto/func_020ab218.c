#include "m2c.h"

s32 func_020aaf08(s32);                                /* extern */
s32 func_020ab304(s32 *, M2C_UNK *);                /* extern */
s32 *func_020ab318(M2C_UNK *, s32);                 /* extern */
extern M2C_UNK data_02192000;
extern M2C_UNK data_02192004;
extern M2C_UNK data_02192008;
extern M2C_UNK data_0219200c;
extern M2C_UNK data_02192010;
extern M2C_UNK data_02192014;
extern M2C_UNK data_02192018;
extern M2C_UNK data_0219201c;

s32 func_020ab218(s32 arg0, s32 spC, ...) {
    s32 temp_r0;

    if (arg0 == 0xC0) {
        spC = *func_020ab318(&data_02192004, func_020ab304(&spC, &data_02192000));
    } else {
        temp_r0 = func_020aaf08(arg0);
        switch (temp_r0) {                          /* irregular */
            case 1:
                spC = *func_020ab318(&data_0219200c, func_020ab304(&spC, &data_02192008));
                break;
            case 2:
                spC = *func_020ab318(&data_02192014, func_020ab304(&spC, &data_02192010));
                break;
            case 3:
                spC = *func_020ab318(&data_0219201c, func_020ab304(&spC, &data_02192018));
                break;
        }
    }
    return spC;
}
