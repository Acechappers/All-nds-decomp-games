/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02168514[];
extern u8 data_02168664[];
extern u8 data_021686ac[];

const u32 data_021686b4[2]  = {(u32) &data_021686ac, 0x00000001};
const u32 data_021686bc[3]  = {0x00000006, 0x00000014, (u32) &data_021686b4};
const u32 data_021686c8[12] = {(u32) &data_02168514, 0xFFFFFF00, 0x00000008, (u32) &data_02168664, 0xFFFFFF06, 0x00000006,
                               (u32) &data_021686bc, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
