/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02167b3c[];
extern u8 data_02200138[];
extern u8 data_02200160[];

const u32 data_02167b44[2]  = {(u32) &data_02167b3c, 0x00000001};
const u32 data_02167b4c[26] = {0x00800280, 0xFFFF0004, 0x00D80280,           0xFFFF0004, 0x00D801A8,           0xFFFF0004,
                               0x00E801A8, 0xFFFF0004, 0x00E80190,           0xFFFF0004, 0x01780190,           0xFFFF0004,
                               0x01780188, 0xFFFF0004, 0x01900188,           0xFFFF0004, 0x02000188,           0xFFFF0004,
                               0x02000160, 0xFFFF0004, (u32) &data_02200160, 0xFFFF0004, (u32) &data_02200138, 0xFFFF0004,
                               0x02900138, 0xFFFF0004};
