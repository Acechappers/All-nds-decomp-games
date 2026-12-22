#include "m2c.h"

s32 func_0212dd84();                                /* extern */
M2C_UNK func_02132b60(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_021335d8(s32);                         /* extern */
M2C_UNK func_02133694();                            /* extern */
extern M2C_UNK data_02195640;

void func_02132d1c(M2C_UNK arg0, s32 arg1) {
    M2C_FIELD(&data_02195640, s32 *, 0x14) = 3;
    func_02133694();
    if (func_0212dd84() != 0) {
        func_021335d8(*(s32 *) 0x021CD590);
    }
    func_02132b60(0xE, 0, 0, arg0, arg1);
}
