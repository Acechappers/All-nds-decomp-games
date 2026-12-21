#include "m2c.h"
extern u8 data_020dd384[];
extern u8 data_020dfca8[];
#pragma explicit_zero_data on
u32 data_020dd38c[4] = {(u32) &data_020dfca8, (u32) &data_020dd384, 0x00000000, (u32) &data_020dd38c};
