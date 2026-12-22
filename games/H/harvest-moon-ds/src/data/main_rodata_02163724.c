/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02163714[];
extern u8 data_02280194[];
extern u8 data_02280268[];

const u32 data_02163724[2]  = {(u32) &data_02163714, 0x00000002};
const u32 data_0216372c[10] = {0x01F80248, 0xFFFF0004,           0x01F80268, 0xFFFF0004, (u32) &data_02280268,
                               0xFFFF0004, (u32) &data_02280194, 0xFFFF0004, 0x02100194, 0xFFFF0004};
