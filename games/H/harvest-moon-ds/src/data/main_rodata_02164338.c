/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02164328[];
extern u8 data_02200138[];
extern u8 data_02200160[];

const u32 data_02164338[2]  = {(u32) &data_02164328, 0x00000002};
const u32 data_02164340[18] = {0x01E801B0,           0xFFFF0004, 0x017801B0,           0xFFFF0004, 0x01780188, 0xFFFF0004,
                               0x01900188,           0xFFFF0004, 0x02000188,           0xFFFF0004, 0x02000160, 0xFFFF0004,
                               (u32) &data_02200160, 0xFFFF0004, (u32) &data_02200138, 0xFFFF0004, 0x02900138, 0xFFFF0004};
