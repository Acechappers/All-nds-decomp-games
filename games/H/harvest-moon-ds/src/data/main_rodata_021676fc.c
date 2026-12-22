/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02167434[];
extern u8 data_02167688[];
extern u8 data_021676f4[];

const u32 data_021676fc[2]  = {(u32) &data_021676f4, 0x00000001};
const u32 data_02167704[3]  = {0x00000006, 0x00000023, (u32) &data_021676fc};
const u32 data_02167710[12] = {(u32) &data_02167434, 0xFFFF0000, 0x0000000F, (u32) &data_02167688, 0xFFFF0100, 0x00000009,
                               (u32) &data_02167704, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
