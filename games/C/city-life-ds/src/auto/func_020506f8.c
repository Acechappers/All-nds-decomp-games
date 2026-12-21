#include "m2c.h"

extern u16 data_020a12f0;
extern s32 data_0213e780;

s32 func_020506f8(void) {
    return data_0213e780 * data_020a12f0;
}
