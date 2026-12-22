#include "m2c.h"

M2C_UNK func_02079cdc(void *);                      /* extern */
M2C_UNK func_02079e78(void *, s32);                 /* extern */
s16 func_020a30a0();                                /* extern */
extern M2C_UNK data_0215a50c;

void func_020728d8(void *arg0, s32 arg1) {
    func_02079e78(arg0, *((M2C_UNK *) ((s8 *) &data_0215a50c + (arg1 * 4))));
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    switch (arg1) {                                 /* irregular */
        case 1:
            func_02079cdc(arg0);
            M2C_FIELD(arg0, s16 *, 0x28) = func_020a30a0();
            return;
        case 2:
            func_02079cdc(arg0);
            M2C_FIELD(arg0, s16 *, 0x28) = 0x708;
            return;
        case 3:
            M2C_FIELD(arg0, s16 *, 0x28) = 0x96;
            return;
        default:
            func_02079cdc(arg0);
            return;
    }
}
