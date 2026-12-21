#include "m2c.h"

M2C_UNK func_02022490(M2C_UNK);                     /* extern */
s32 func_02023524();                                /* extern */
extern M2C_UNK data_020d1820;

void func_02023dc8(s32 arg0) {
    if (func_02023524() == 0) {
        func_02022490(0xA);
    }
    M2C_FIELD(&data_020d1820, s32 *, 0x44) = arg0;
}
