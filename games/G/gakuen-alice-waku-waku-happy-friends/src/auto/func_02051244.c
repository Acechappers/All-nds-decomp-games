/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020197a4(s32, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0205134c(void *);                      /* extern */
M2C_UNK func_02051554(void *);                      /* extern */
extern M2C_UNK func_020381a0;
extern M2C_UNK func_02050924;

void *func_02051244(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    void *temp_r0;

    func_020197a4(arg0 + 0x38, 4, 8, &func_02050924, &func_020381a0);
    func_020197a4(arg0 + 0xE8, 4, 8, &func_02050924, &func_020381a0);
    func_020197a4(arg0 + 0x108, 2, 8, &func_02050924, &func_020381a0);
    var_r2                    = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
    do {
        temp_r0 = arg0 + (var_r2 * 4);
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
    } while (var_r2 < 4);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_02051554(arg0);
    if (arg1 != 0) {
        func_0205134c(arg0);
    }
    return arg0;
}
