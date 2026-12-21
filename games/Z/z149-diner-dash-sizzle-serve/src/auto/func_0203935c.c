/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02039138(M2C_UNK, M2C_UNK);
M2C_UNK func_02039198(M2C_UNK);
void func_020391dc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_020b0078;
extern M2C_UNK data_020e2478;

void func_0203935c(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = func_02039138((s32) &data_020e2478, arg0);
    if (var_r1 == -1) {
        var_r1 = func_02039138((s32) &data_020e2478, (s32) &data_020b0078);
        if (var_r1 == -1) {
            var_r1 = (s32) (s8) func_02039198((s32) &data_020e2478);
        }
    }
    func_020391dc((s32) &data_020e2478, (s32) (u8) var_r1, arg0, arg1);
}
