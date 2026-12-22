/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216e8d0[];
extern u8 data_0216ed04[];
extern u8 data_0216eda0[];

const u32 data_0216eda8[2]  = {(u32) &data_0216eda0, 0x00000001};
const u32 data_0216edb0[3]  = {0x00000006, 0x00000009, (u32) &data_0216eda8};
const u32 data_0216edbc[12] = {(u32) &data_0216e8d0, 0xFFFFFF00, 0x0000000D, (u32) &data_0216ed04, 0xFFFFFF05, 0x0000000D,
                               (u32) &data_0216edb0, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
