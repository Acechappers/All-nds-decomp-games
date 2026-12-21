/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02007e20(void);
void func_02007e34(M2C_UNK);

extern s32 data_02151100;
extern s32 data_02151104;

void func_020093ec(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02007e20();
    if (data_02151104 == 0) {
        data_02151104 = arg0;
        data_02151100 = arg0;
    } else {
        *(M2C_UNK *) data_02151104 = arg0;
        data_02151104              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_02007e34(temp_r0);
}
