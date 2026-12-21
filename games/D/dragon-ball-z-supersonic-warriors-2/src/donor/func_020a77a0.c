/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205898c from children-of-mana/src/auto/func_0205898c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020a53fc();
extern void func_020a77a0();
extern s32 data_020dad40;
extern u32 data_020dad3c;
extern u32 data_020dad38;
#pragma thumb off
void func_020a77a0() {
    data_020dad40 = (s32) func_020a53fc();
    switch (data_020dad40) {
        case 0:
            break;
        case 0x10:
            data_020dad3c = 0x06880000;
            data_020dad38 = 0x0;
            break;
        case 0x40:
            data_020dad3c = 0x06894000;
            data_020dad38 = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_020dad3c = 0x06890000;
            data_020dad38 = 0x0;
            break;
    }
}
