#include "m2c.h"
void func_020c92a4(s32);
void func_020c92e4(s32);
void func_020c94f0(s32);
void func_020c9530(s32);
extern u8 data_021ce554[];
extern u8 data_021ce558[];
extern u8 data_021ce55c[];
extern u8 data_021ce560[];
void func_020c93a0(u8 arg0, u16 arg1, s32 arg2) {
    data_021ce560[arg2] = arg0;
    data_021ce554[arg2] = arg1 & 0x1F;
    data_021ce558[arg2] = (arg1 & 0x3E0) >> 5;
    data_021ce55c[arg2] = (arg1 & 0x7C00) >> 10;
    func_020c94f0(arg2);
    func_020c9530(arg2);
    func_020c92a4(arg2);
    func_020c92e4(arg2);
}
