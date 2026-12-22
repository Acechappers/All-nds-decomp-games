/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02164288[];
extern u8 data_02200138[];
extern u8 data_02200160[];

const u32 data_021642d0[2]  = {(u32) &data_02164288, 0x00000009};
const u32 data_021642d8[18] = {0x02900138, 0xFFFF0004, (u32) &data_02200138, 0xFFFF0004, (u32) &data_02200160, 0xFFFF0004,
                               0x02000160, 0xFFFF0004, 0x02000188,           0xFFFF0004, 0x01900188,           0xFFFF0004,
                               0x01780188, 0xFFFF0004, 0x017801B0,           0xFFFF0004, 0x01E801B0,           0xFFFF0004};
