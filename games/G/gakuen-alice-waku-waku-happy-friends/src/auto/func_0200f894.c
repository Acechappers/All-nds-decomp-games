/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02007e20(void);
void func_02007e34(M2C_UNK);

extern void *data_021536cc;

s32 func_0200f894(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02007e20();
    if (data_021536cc != NULL) {
        var_r4 = M2C_FIELD(data_021536cc, s32 *, 0x14C);
    } else {
        var_r4 = 0;
    }
    func_02007e34(temp_r0);
    return (s32) (u16) var_r4;
}
