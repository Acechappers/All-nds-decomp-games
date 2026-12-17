/* compiler: 1.2/sp2p3  */
/* func_020a5300 from goldeneye-rogue-agent/src/auto/func_020a5300.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202f078(s32, M2C_UNK);
void *func_020a5790(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0xB4)));
    if (temp_r0 != 0) {
        func_0202f078(temp_r0, 0);
    }
    temp_r0_2 = (*(s32 *) ((s8 *) (arg0) + (0xB8)));
    if (temp_r0_2 != 0) {
        func_0202f078(temp_r0_2, 0);
    }
    return arg0;
}
