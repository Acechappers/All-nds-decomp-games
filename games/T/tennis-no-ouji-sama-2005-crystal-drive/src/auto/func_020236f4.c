/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205898c from children-of-mana/src/auto/func_0205898c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_02020854();
extern void func_020236f4();
extern s32 data_02048ca4;
extern u32 data_02048ca0;
extern u32 data_02048c9c;
#pragma thumb off
void func_020236f4() {
    data_02048ca4 = (s32) func_02020854();
    switch (data_02048ca4) {
        case 0:
            break;
        case 0x10:
            data_02048ca0 = 0x06880000;
            data_02048c9c = 0x0;
            break;
        case 0x40:
            data_02048ca0 = 0x06894000;
            data_02048c9c = 0x4000;
            break;
        case 0x20:
        case 0x60:
            data_02048ca0 = 0x06890000;
            data_02048c9c = 0x0;
            break;
    }
}
