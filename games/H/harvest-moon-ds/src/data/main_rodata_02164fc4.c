/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02164fb4[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_02164fc4[2]  = {(u32) &data_02164fb4, 0x00000002};
const u32 data_02164fcc[42] = {0x018000E8,           0xFFFF0004, 0x018001D8, 0xFFFF0004, 0x017801D8,           0xFFFF0004,
                               0x01780208,           0xFFFF0004, 0x01680208, 0xFFFF0004, 0x016802A0,           0xFFFF0004,
                               0x017002A0,           0xFFFF0004, 0x017002B0, 0xFFFF0004, 0x01E002B0,           0xFFFF0004,
                               0x01E002A0,           0xFFFF0004, 0x01F802A0, 0xFFFF0004, 0x01F80288,           0xFFFF0004,
                               0x02100288,           0xFFFF0004, 0x02100250, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004,
                               (u32) &data_022000fc, 0xFFFF0004, 0x023000FC, 0xFFFF0004, 0x023000D4,           0xFFFF0004,
                               0x024800D4,           0xFFFF0004, 0x024800BC, 0xFFFF0004, 0x029000BC,           0xFFFF0004};
