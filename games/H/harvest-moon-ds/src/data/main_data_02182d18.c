/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02183008[];
extern u8 func_02005258[];
extern u8 func_02005368[];

u32 data_02182d18[13] = {0xFFFF0000,           0x00000000, 0x00000002, 0x00000004, (u32) &data_02183008,
                         0x00000020,           0x00C000E0, 0x00000000, 0x00000000, (u32) &func_02005258,
                         (u32) &func_02005368, 0x00000000, 0x00000000};
