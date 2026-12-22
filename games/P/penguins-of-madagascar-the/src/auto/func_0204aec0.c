#include "engine.h"
#include "m2c.h"

s32 func_0204aec0(s32 arg0) {
    s32 var_r0;
    void *temp_r1;

    temp_r1 = *(M2C_UNK *) arg0;
    var_r0  = 1;
    if (temp_r1 == NULL) {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return -1;
    }
    if (M2C_FIELD(temp_r1, u16 *, 0x30) != 2) {
        return -1;
    }
    return (s32) M2C_FIELD(temp_r1, u16 *, 0x36);
}
