#include "engine.h"
#include "m2c.h"

M2C_UNK func_020bcd3c(void);
void func_020bcd50(M2C_UNK);

extern M2C_UNK data_020f41dc;

s32 func_020c1a40(void) {
    s32 temp_r0;
    u16 var_r4;

    temp_r0 = func_020bcd3c();
    if (M2C_FIELD(&data_020f41dc, void **, 4) != NULL) {
        var_r4 = M2C_FIELD(M2C_FIELD(&data_020f41dc, void **, 4), u16 *, 0x150);
    } else {
        var_r4 = 0;
    }
    func_020bcd50(temp_r0);
    return (s32) var_r4;
}
