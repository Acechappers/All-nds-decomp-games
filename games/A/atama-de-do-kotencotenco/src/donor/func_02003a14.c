/* compiler: 1.2/sp2p3  */
/* func_02058838 from children-of-mana/src/auto/func_02058838.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 func_02001a74();
extern s32 data_020352a8;
extern s32 data_020352ac;
void func_02003a14(void) {
    s32 temp_r0;

    temp_r0       = func_02001a74();
    data_020352ac = temp_r0;
    switch (temp_r0) {
        case 0x0:
            return;
        case 0x40:
            data_020352a8 = 0x06894000;
            return;
        case 0x20:
            data_020352a8 = 0x06890000;
            return;
    }
}
