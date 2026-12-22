/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216b9e4[];
extern u8 data_0216ba00[];
extern u8 data_0216ba44[];
extern u8 data_0216ba78[];
extern u8 data_0216ba84[];

const u32 data_0216ba8c[2]  = {(u32) &data_0216ba84, 0x00000001};
const u32 data_0216ba94[3]  = {0x00000006, 0x00000001, (u32) &data_0216ba8c};
const u32 data_0216baa0[18] = {(u32) &data_0216b9e4, 0xFFFFFF00, 0x00000001, (u32) &data_0216ba00, 0xFFFFFF08, 0x00000001,
                               (u32) &data_0216ba44, 0xFFFFFF03, 0x00000003, (u32) &data_0216ba78, 0xFF05FF00, 0x00000001,
                               (u32) &data_0216ba94, 0xFF05FF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
