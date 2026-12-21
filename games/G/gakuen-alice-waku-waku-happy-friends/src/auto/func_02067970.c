#include "m2c.h"

extern M2C_UNK data_02114ede;

s32 func_02067970(s32 arg0) {
    if ((arg0 <= -1) || (arg0 >= 0xD)) {
        return 0;
    }
    return (0xA * arg0) + (s32) &data_02114ede;
}
