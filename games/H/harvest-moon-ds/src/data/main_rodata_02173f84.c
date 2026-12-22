/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0217327c[];
extern u8 data_0217365c[];
extern u8 data_021736d8[];
extern u8 data_02173a24[];
extern u8 data_02173ef8[];
extern u8 data_02173f7c[];

const u32 data_02173f84[2]  = {(u32) &data_02173f7c, 0x00000001};
const u32 data_02173f8c[3]  = {0xFFFFFFFF, 0x0000000F, (u32) &data_02173f84};
const u32 data_02173f98[21] = {(u32) &data_0217327c, 0xFFFFFF00, 0x0000000A, (u32) &data_0217365c, 0xFFFFFF03, 0x00000009,
                               (u32) &data_021736d8, 0xFFFFFF08, 0x00000001, (u32) &data_02173a24, 0xFF0AFF00, 0x0000000D,
                               (u32) &data_02173ef8, 0xFF0AFF03, 0x0000000B, (u32) &data_02173f8c, 0xFF0AFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
