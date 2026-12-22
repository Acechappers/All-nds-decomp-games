/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021614c8[];
extern u8 data_02161568[];
extern u8 data_02161574[];

const u32 data_0216157c[2]  = {(u32) &data_02161574, 0x00000001};
const u32 data_02161584[3]  = {0xFFFFFFFF, 0xFFFFFFFF, (u32) &data_0216157c};
const u32 data_02161590[12] = {(u32) &data_021614c8, 0xFF02FF00, 0x0000000C, (u32) &data_02161568, 0xFF03FF00, 0x00000001,
                               (u32) &data_02161584, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
