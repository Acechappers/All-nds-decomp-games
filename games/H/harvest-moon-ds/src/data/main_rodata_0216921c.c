/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02168940[];
extern u8 data_02168c0c[];
extern u8 data_02168c88[];
extern u8 data_02168edc[];
extern u8 data_021691a8[];
extern u8 data_02169214[];

const u32 data_0216921c[2]  = {(u32) &data_02169214, 0x00000001};
const u32 data_02169224[3]  = {0xFFFFFFFF, 0x00000026, (u32) &data_0216921c};
const u32 data_02169230[21] = {(u32) &data_02168940, 0xFFFFFF00, 0x00000009, (u32) &data_02168c0c, 0xFFFFFF03, 0x00000009,
                               (u32) &data_02168c88, 0xFFFFFF08, 0x00000001, (u32) &data_02168edc, 0xFF08FF00, 0x00000009,
                               (u32) &data_021691a8, 0xFF08FF03, 0x00000009, (u32) &data_02169224, 0xFF08FF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
