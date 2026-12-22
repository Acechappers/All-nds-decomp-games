#include "m2c.h"
s32 func_020c9f90(s32, s32);
extern u16 data_0215de40[];
extern u16 data_0215de42[];
u16 func_020f2950(u8 *arg0) {
    u8 i = arg0[0x88];
    if (i == 0x3B) {
        return 0;
    }
    return func_020c9f90(data_0215de40[i * 2], data_0215de42[i * 2]);
}
