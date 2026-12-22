/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216b290[];
extern u8 data_0216b2ac[];
extern u8 data_0216b308[];
extern u8 data_0216b348[];
extern u8 data_0216b364[];
extern u8 data_0216b374[];
extern u8 data_0216b38c[];
extern u8 data_0216b394[];

const u32 data_0216b39c[2]  = {(u32) &data_0216b394, 0x00000001};
const u32 data_0216b3a4[12] = {0x00000006, 0x00000030, (u32) &data_0216b364, 0x0000000C, 0x00000030, (u32) &data_0216b374,
                               0x00000013, 0x00000030, (u32) &data_0216b38c, 0x00000016, 0x00000030, (u32) &data_0216b39c};
const u32 data_0216b3d4[18] = {(u32) &data_0216b290, 0xFFFFFF00, 0x00000001, (u32) &data_0216b2ac, 0xFFFFFF08, 0x00000001,
                               (u32) &data_0216b308, 0xFF05FF00, 0x00000004, (u32) &data_0216b348, 0xFF05FF0E, 0x00000001,
                               (u32) &data_0216b3a4, 0xFF05FF08, 0x00000004, 0x00000000,           0x00000000, 0x00000000};
