/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02171f8c[];
extern u8 data_02172280[];
extern u8 data_0217231c[];

const u32 data_02172324[2]  = {(u32) &data_0217231c, 0x00000001};
const u32 data_0217232c[3]  = {0x00000006, 0x00000022, (u32) &data_02172324};
const u32 data_02172338[12] = {(u32) &data_02171f8c, 0xFFFFFF00, 0x00000005, (u32) &data_02172280, 0xFFFFFF02, 0x0000000D,
                               (u32) &data_0217232c, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
