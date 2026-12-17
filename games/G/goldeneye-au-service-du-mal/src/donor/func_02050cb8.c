/* compiler: 1.2/sp2p3  */
/* func_02050cd0 from goldeneye-rogue-agent/src/auto/func_02050cd0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void **func_02024628();
s32 func_02050cb8(s32 arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = func_02024628();
    if (temp_r0 == ((void *) 0)) {
        return 0;
    }
    return (*(s32(**)(void **, M2C_UNK))((s8 *) (*temp_r0) + (0xC)))(temp_r0, arg1);
}
