/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200810c from code-lyoko/src/donor/func_0200810c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020a539c();
extern void func_020a8378();
extern s32 data_020dad48;
extern u32 data_020dad58;
#pragma thumb off
void func_020a8378() {
    u32 temp      = func_020a539c();
    data_020dad48 = (s32) temp;
    switch (temp) {
        case 2:
        case 3:
            data_020dad58 = 0x6800000;
            return;
        case 8:
        case 12:
            data_020dad58 = 0x6840000;
            return;
        case 1:
            data_020dad58 = 0x67E0000;
            return;
        case 4:
            data_020dad58 = 0x6820000;
    }
}
