/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0217460c[];
extern u8 data_02174694[];
extern u8 data_021746c4[];

const u32 data_021746cc[2]  = {(u32) &data_021746c4, 0x00000001};
const u32 data_021746d4[3]  = {0x00000006, 0x0000000C, (u32) &data_021746cc};
const u32 data_021746e0[12] = {(u32) &data_0217460c, 0xFFFFFF00, 0x00000006, (u32) &data_02174694, 0xFFFFFF07, 0x00000004,
                               (u32) &data_021746d4, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
