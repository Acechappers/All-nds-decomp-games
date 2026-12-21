/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020431c0();                            /* extern */
M2C_UNK func_020438ec(s32, void *);                 /* extern */
s32 func_02044b4c();                                /* extern */
M2C_UNK func_02044b60(s32);                         /* extern */
extern void **data_020e455c;

void func_0204338c(s32 arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = func_02044b4c();
    temp_r4 = *data_020e455c;
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_020438ec(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_020431c0();
    func_02044b60(temp_r5);
}
