/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02171cd8[];
extern u8 data_02171d8c[];
extern u8 data_02171e40[];
extern u8 data_02171e94[];
extern u8 data_02171ea0[];

const u32 data_02171ea8[2]  = {(u32) &data_02171ea0, 0x00000001};
const u32 data_02171eb0[3]  = {0xFFFFFFFF, 0xFFFFFFFF, (u32) &data_02171ea8};
const u32 data_02171ebc[18] = {(u32) &data_02171cd8, 0xFFFF0000, 0x0000000D, (u32) &data_02171d8c, 0xFFFF0100, 0x00000001,
                               (u32) &data_02171e40, 0xFFFFFF07, 0x00000005, (u32) &data_02171e94, 0xFFFFFF08, 0x00000001,
                               (u32) &data_02171eb0, 0xFF04FF10, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
