/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02006adc();                            /* extern */
M2C_UNK func_02006d30(s32, void *);                 /* extern */
s32 func_02007e20();                                /* extern */
M2C_UNK func_02007e34(s32);                         /* extern */
extern void **data_02150d94;

void func_020066e4(s32 arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = func_02007e20();
    temp_r4 = *data_02150d94;
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_02006d30(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_02006adc();
    func_02007e34(temp_r5);
}
