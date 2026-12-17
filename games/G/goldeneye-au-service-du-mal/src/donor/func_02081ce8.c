/* compiler: 2.0/sp1p5  */
/* func_02081bf4 from goldeneye-rogue-agent/src/auto/func_02081bf4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_020bc828;
extern s32 data_020ddba8;
s32 func_02081ce8(s32 arg0, s32 arg1) {
    if (arg1 == 0x4E44) {
        (*(s32 *) ((s8 *) (data_020bc828) + (4)))    = 3;
        (*(s32 *) ((s8 *) (data_020bc828) + (8)))    = 4;
        (*(s32 *) ((s8 *) (data_020bc828) + (0x10))) = 0xF;
        data_020ddba8                                = 0xF0039EC1;
    }
    return 1;
}
