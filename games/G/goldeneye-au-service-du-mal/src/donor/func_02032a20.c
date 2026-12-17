/* compiler: 2.0/sp1p5  */
/* func_02032a38 from goldeneye-rogue-agent/src/auto/func_02032a38.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_02032a20(void *arg0, s32 arg1) {
    s32 *temp_r2;

    temp_r2 = (*(s32 **) ((s8 *) (arg0) + (4)));
    if (temp_r2 != ((void *) 0)) {
        *temp_r2                            = arg1;
        (*(s32 *) ((s8 *) (arg0) + (0x18))) = arg1;
    }
}
