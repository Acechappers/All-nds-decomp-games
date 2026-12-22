/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02172db4[];
extern u8 data_02172fa8[];
extern u8 data_02173008[];

const u32 data_02173010[2]  = {(u32) &data_02173008, 0x00000001};
const u32 data_02173018[3]  = {0x00000006, 0x00000020, (u32) &data_02173010};
const u32 data_02173024[12] = {(u32) &data_02172db4, 0x00FF0001, 0x0000000B, (u32) &data_02172fa8, 0x00FF0101, 0x00000008,
                               (u32) &data_02173018, 0x00FFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
