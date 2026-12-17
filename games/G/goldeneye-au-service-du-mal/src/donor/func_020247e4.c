/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020247e4 from goldeneye-rogue-agent/src/auto/func_020247e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02024848();
void func_020247e4(void *arg0, void *arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;

    if ((*(void **) ((s8 *) (arg0) + (4))) != ((void *) 0)) {
        func_02024848(arg0);
    }
    (*(void **) ((s8 *) (arg0) + (4))) = arg1;
    (*(s32 *) ((s8 *) (arg0) + (8)))   = arg2;
    temp_r0                            = (*(void **) ((s8 *) (arg0) + (4)));
    if (temp_r0 == ((void *) 0)) {
        return;
    }
    temp_r0_2 = (*(void **) ((s8 *) (temp_r0) + (8)));
    if (temp_r0_2 == ((void *) 0)) {
        (*(void **) ((s8 *) (arg0) + (0)))                               = ((void *) 0);
        (*(void **) ((s8 *) ((*(void **) ((s8 *) (arg0) + (4)))) + (8))) = arg0;
        return;
    }
    (*(void **) ((s8 *) (arg0) + (0)))                               = temp_r0_2;
    (*(void **) ((s8 *) ((*(void **) ((s8 *) (arg0) + (4)))) + (8))) = arg0;
}
