#include "m2c.h"
extern u8 data_02041e60[];
extern u8 data_02041f60[];
extern u8 data_020f5740[];
extern u8 func_020ceef4[];
extern u8 func_020cef44[];
extern u8 func_020cef88[];
u32 data_020df7d4[19] = {0x00000000,           0x00000124,           0x00000000,           0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           (u32) &data_020f5740, 0x00000100, (u32) &data_020f5740,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &func_020ceef4, (u32) &func_020cef44, (u32) &func_020cef88, 0x00000000};
