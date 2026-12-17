/* compiler: 1.2/sp2p3  */
/* func_020a4724 from goldeneye-rogue-agent/src/auto/func_020a4724.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_02024524();
s32 func_020a4bb4(void *arg0, s32 arg1) {
    switch (arg1) {
        case 0x942B571C:
            (*(s32 *) ((s8 *) (arg0) + (0x58))) = 1;
            (*(s32 *) ((s8 *) (arg0) + (0x64))) = 0x32;
            return 1;
        case 0xF13F8BB2:
            (*(s32 *) ((s8 *) (arg0) + (0x58))) = 0;
            return 1;
        default:
            return func_02024524();
    }
}
