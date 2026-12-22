/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02176ff0[];
extern u8 data_02177174[];
extern u8 data_021771c8[];

const u32 data_021771d0[2]  = {(u32) &data_021771c8, 0x00000001};
const u32 data_021771d8[3]  = {0xFFFFFFFF, 0x00000027, (u32) &data_021771d0};
const u32 data_021771e4[12] = {(u32) &data_02176ff0, 0xFFFFFF00, 0x00000007, (u32) &data_02177174, 0xFFFFFF02, 0x00000007,
                               (u32) &data_021771d8, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
