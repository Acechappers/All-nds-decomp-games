/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205898c from children-of-mana/src/auto/func_0205898c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020054d4();
extern void func_020076b8();
extern s32 data_020bf434;
extern u32 data_020bf430;
extern u32 data_020bf42c;
#pragma thumb off
void func_020076b8() {
    data_020bf434 = (s32) func_020054d4();
    switch (data_020bf434) {
        case 0:
            break;
        case 0x10:
            data_020bf430 = 0x06880000;
            data_020bf42c = 0x0;
            break;
        case 0x40:
            data_020bf430 = 0x06894000;
            data_020bf42c = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_020bf430 = 0x06890000;
            data_020bf42c = 0x0;
            break;
    }
}
