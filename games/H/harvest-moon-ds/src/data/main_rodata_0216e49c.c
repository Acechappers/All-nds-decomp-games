/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216e1f4[];
extern u8 data_0216e438[];
extern u8 data_0216e48c[];

const u32 data_0216e49c[2]  = {(u32) &data_0216e48c, 0x00000002};
const u32 data_0216e4a4[3]  = {0x00000006, 0x0000002B, (u32) &data_0216e49c};
const u32 data_0216e4b0[12] = {(u32) &data_0216e1f4, 0xFFFFFF00, 0x00000001, (u32) &data_0216e438, 0xFFFFFF03, 0x00000007,
                               (u32) &data_0216e4a4, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
