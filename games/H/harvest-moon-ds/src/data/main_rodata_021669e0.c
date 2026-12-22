/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216651c[];
extern u8 data_02166700[];
extern u8 data_02166764[];
extern u8 data_021667a0[];
extern u8 data_02166984[];
extern u8 data_021669d8[];

const u32 data_021669e0[2]  = {(u32) &data_021669d8, 0x00000001};
const u32 data_021669e8[3]  = {0x00000006, 0x00000017, (u32) &data_021669e0};
const u32 data_021669f4[21] = {(u32) &data_0216651c, 0xFFFFFF00, 0x00000003, (u32) &data_02166700, 0xFFFFFF04, 0x00000007,
                               (u32) &data_02166764, 0xFFFFFF08, 0x00000001, (u32) &data_021667a0, 0xFF07FF00, 0x00000003,
                               (u32) &data_02166984, 0xFF07FF04, 0x00000007, (u32) &data_021669e8, 0xFF07FF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
