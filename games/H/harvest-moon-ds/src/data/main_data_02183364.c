/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_020068cc[];
extern u8 func_020068e0[];
extern u8 func_0200695c[];
extern u8 func_02006970[];
extern u8 func_02006a6c[];
extern u8 func_02006a9c[];
extern u8 func_02006d14[];
extern u8 func_02006da8[];
extern u8 func_02006dac[];
extern u8 func_02006db0[];
extern u8 func_02006dc4[];
extern u8 func_02006dd8[];
extern u8 func_02006e1c[];
extern u8 func_0200dabc[];
extern u8 func_0200e6b4[];
extern u8 func_0200e81c[];
extern u8 func_02010af8[];
extern u8 func_02010b40[];
extern u8 func_02016144[];
extern u8 func_02016158[];
extern u8 func_0201641c[];
extern u8 func_02016428[];
extern u8 func_02016430[];
extern u8 func_02016440[];
extern u8 func_02016450[];
extern u8 func_02016458[];
extern u8 func_02016814[];
extern u8 func_0201685c[];
extern u8 func_0201e170[];
extern u8 func_0201e190[];
extern u8 func_0201ec88[];
extern u8 func_0201ed10[];
extern u8 func_0201ed18[];
extern u8 func_0201ed24[];
extern u8 func_0201ed2c[];
extern u8 func_0201ed34[];
extern u8 func_0201ed3c[];
extern u8 func_0201ed44[];
extern u8 func_0201f1b8[];
extern u8 func_0201f1d0[];
extern u8 func_0201f1e8[];
extern u8 func_0201f200[];
extern u8 func_0201f214[];
extern u8 func_0201f250[];
extern u8 func_0201f254[];
extern u8 func_0201f288[];
extern u8 func_0201f298[];
extern u8 func_020227c8[];
extern u8 func_020227e8[];
extern u8 func_02022d3c[];
extern u8 func_02022f18[];
extern u8 func_02022f20[];
extern u8 func_02022f2c[];
extern u8 func_02022f34[];
extern u8 func_02022f3c[];
extern u8 func_02022f44[];
extern u8 func_02022f4c[];
extern u8 func_0202318c[];
extern u8 func_020231a4[];
extern u8 func_020231bc[];
extern u8 func_020231d4[];
extern u8 func_020231e8[];
extern u8 func_02023bc0[];
extern u8 func_02023bc4[];
extern u8 func_02023d78[];
extern u8 func_02023d88[];
extern u8 func_0202c450[];
extern u8 func_0202cb00[];
extern u8 func_0202cb14[];
extern u8 func_0202cb1c[];
extern u8 func_0202cb28[];
extern u8 func_0202cb34[];
extern u8 func_0202cb3c[];
extern u8 func_0202cb44[];
extern u8 func_0202cb4c[];
extern u8 func_0202cb54[];
extern u8 func_0202e5f8[];
extern u8 func_0202f244[];
extern u8 func_0202f258[];
extern u8 func_0202f260[];
extern u8 func_0202f26c[];
extern u8 func_0202f278[];
extern u8 func_0202f280[];
extern u8 func_0202f288[];
extern u8 func_0202f290[];
extern u8 func_0202f298[];
extern u8 func_0202f2a0[];

u32 data_02183364[17] = {0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         (u32) &func_02010af8,
                         (u32) &func_02016814,
                         (u32) &func_02016458,
                         (u32) &func_02016450,
                         (u32) &func_02016440,
                         (u32) &func_02016430,
                         (u32) &func_02016428,
                         (u32) &func_0201685c,
                         (u32) &func_0201641c,
                         (u32) &func_02010b40,
                         0x00000000,
                         0x00000000};
u32 data_021833a8[78] = {(u32) &func_0202e5f8, (u32) &func_0202f244, (u32) &func_0202f298,
                         (u32) &func_0202f290, (u32) &func_0202f288, (u32) &func_0202f280,
                         (u32) &func_0202f278, (u32) &func_0202f26c, (u32) &func_0202f260,
                         (u32) &func_0202f258, 0x00000000,           0x00000000,
                         (u32) &func_0202c450, (u32) &func_0202cb00, (u32) &func_0202cb54,
                         (u32) &func_0202cb4c, (u32) &func_0202cb44, (u32) &func_0202cb3c,
                         (u32) &func_0202cb34, (u32) &func_0202cb28, (u32) &func_0202cb1c,
                         (u32) &func_0202cb14, 0x00000000,           0x00000000,
                         (u32) &func_02016158, (u32) &func_02016144, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         (u32) &func_0201e170, (u32) &func_0201ec88, (u32) &func_0201f214,
                         (u32) &func_0201f200, (u32) &func_0201f1e8, (u32) &func_0201f1d0,
                         (u32) &func_0201f1b8, 0x00000000,           0x00000000,
                         (u32) &func_0201f288, (u32) &func_0201f298, (u32) &func_0201ed44,
                         (u32) &func_0201ed3c, (u32) &func_0201ed34, (u32) &func_0201ed2c,
                         (u32) &func_0201ed24, (u32) &func_0201e190, (u32) &func_0201ed18,
                         (u32) &func_0201ed10, 0x00000000,           0x00000000,
                         (u32) &func_020227c8, (u32) &func_02022d3c, (u32) &func_020231e8,
                         (u32) &func_020231d4, (u32) &func_020231bc, (u32) &func_020231a4,
                         (u32) &func_0202318c, 0x00000000,           0x00000000,
                         (u32) &func_02023d78, (u32) &func_02023d88, (u32) &func_02022f4c,
                         (u32) &func_02022f44, (u32) &func_02022f3c, (u32) &func_02022f34,
                         (u32) &func_02022f2c, (u32) &func_020227e8, (u32) &func_02022f20,
                         (u32) &func_02022f18, 0x00000000,           0x00000000};
u32 data_021834e0[81] = {(u32) &func_0200dabc, (u32) &func_0202f2a0, 0x00000000,
                         0x00000000,           (u32) &func_020068e0, (u32) &func_020068cc,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           (u32) &func_02006970, (u32) &func_02006db0,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           (u32) &func_0200e6b4, (u32) &func_0200e81c,
                         (u32) &func_02006a9c, 0x00000000,           0x00000000,
                         (u32) &func_0200695c, (u32) &func_02006a6c, (u32) &func_02006a9c,
                         0x00000000,           0x00000000,           (u32) &func_0201f250,
                         (u32) &func_0201f254, (u32) &func_0201ed44, (u32) &func_0201ed3c,
                         (u32) &func_0201ed34, (u32) &func_0201ed2c, (u32) &func_0201ed24,
                         (u32) &func_0201e190, (u32) &func_0201ed18, (u32) &func_0201ed10,
                         0x00000000,           0x00000000,           (u32) &func_02023bc0,
                         (u32) &func_02023bc4, (u32) &func_02022f4c, (u32) &func_02022f44,
                         (u32) &func_02022f3c, (u32) &func_02022f34, (u32) &func_02022f2c,
                         (u32) &func_020227e8, (u32) &func_02022f20, (u32) &func_02022f18,
                         0x00000000,           0x00000000,           (u32) &func_02006dac,
                         (u32) &func_02006dd8, 0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           (u32) &func_02006da8,
                         (u32) &func_02006dc4, 0x00000000,           0x00000000,
                         0x00000001,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           (u32) &func_02006d14,
                         (u32) &func_02006e1c, (u32) &func_02006a9c, 0x00000002,
                         0x00000004,           0xFFFF0000,           0x00000000};
