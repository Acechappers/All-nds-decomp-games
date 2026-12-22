/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02172530[];
extern u8 data_021726b4[];
extern u8 data_02172714[];

const u32 data_0217271c[2]  = {(u32) &data_02172714, 0x00000001};
const u32 data_02172724[3]  = {0x00000006, 0x00000021, (u32) &data_0217271c};
const u32 data_02172730[12] = {(u32) &data_02172530, 0x00FF0001, 0x0000000B, (u32) &data_021726b4, 0x00FF0101, 0x00000008,
                               (u32) &data_02172724, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
