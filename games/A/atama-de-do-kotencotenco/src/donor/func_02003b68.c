/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205898c from children-of-mana/src/auto/func_0205898c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_02001a98();
extern void func_02003b68();
extern s32 data_020352b8;
extern u32 data_020352b4;
extern u32 data_020352b0;
#pragma thumb off
void func_02003b68() {
    data_020352b8 = (s32) func_02001a98();
    switch (data_020352b8) {
        case 0:
            break;
        case 0x10:
            data_020352b4 = 0x06880000;
            data_020352b0 = 0x0;
            break;
        case 0x40:
            data_020352b4 = 0x06894000;
            data_020352b0 = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_020352b4 = 0x06890000;
            data_020352b0 = 0x0;
            break;
    }
}
