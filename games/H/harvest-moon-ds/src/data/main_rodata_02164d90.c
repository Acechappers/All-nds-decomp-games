/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02164d10[];
extern u8 data_02164d38[];
extern u8 data_02164d50[];
extern u8 data_02164d78[];
extern u8 data_02164d80[];

const u32 data_02164d90[2]  = {(u32) &data_02164d80, 0x00000002};
const u32 data_02164d98[15] = {0x00000006, 0x0000002C, (u32) &data_02164d10, 0x00050007, 0x00000007, (u32) &data_02164d38,
                               0xFFFFFFFF, 0x00000039, (u32) &data_02164d50, 0x00000014, 0x00000007, (u32) &data_02164d78,
                               0xFFFFFFFF, 0x0000002C, (u32) &data_02164d90};
