/* compiler: 1.2/sp2p3  */
/* func_02072d38 from goldeneye-rogue-agent/src/auto/func_02072d38.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 **data_020bc828;
s32 func_02072ef4(void) {
    s32 *temp_r0;

    if ((data_020bc828 == ((void *) 0)) || (temp_r0 = *data_020bc828, (temp_r0 == ((void *) 0)))) {
        return 0;
    }
    return *temp_r0;
}
