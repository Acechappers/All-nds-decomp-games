/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02174234[];
extern u8 data_0217441c[];
extern u8 data_021744c4[];
extern u8 data_021744f4[];

const u32 data_021744fc[2]  = {(u32) &data_021744f4, 0x00000001};
const u32 data_02174504[3]  = {0x00000006, 0x0000001A, (u32) &data_021744fc};
const u32 data_02174510[15] = {(u32) &data_02174234, 0xFFFFFF00, 0x00000004, (u32) &data_0217441c, 0xFFFFFF03, 0x00000008,
                               (u32) &data_021744c4, 0x00FFFF06, 0x00000004, (u32) &data_02174504, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
