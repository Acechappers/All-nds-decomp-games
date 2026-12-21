#include "m2c.h"
extern u8 data_020dd4f8[];
extern u8 data_020dfca8[];
#pragma explicit_zero_data on
u32 data_020dd500[4] = {(u32) &data_020dfca8, (u32) &data_020dd4f8, 0x00000000, (u32) &data_020dd500};
