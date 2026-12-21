/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020e1408;

void func_0209f264(s32 arg0) {
    s32 temp_r1;

    temp_r1                             = arg0 - 2;
    M2C_FIELD(&data_020e1408, s32 *, 0) = temp_r1;
    M2C_FIELD(&data_020e1408, s32 *, 4) = (s32) (0x1E / temp_r1);
    M2C_FIELD(&data_020e1408, s32 *, 8) = 0x1E;
}
