/* compiler: 1.2/sp2p3  */
/* func_020a5bf8 from goldeneye-rogue-agent/src/auto/func_020a5bf8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern u8 data_020e21fc;
s32 func_020a6088(s32 arg0) {
    s32 var_r0;

    if ((data_020e21fc == 0) || ((u32) (u8) (data_020e21fc + 0xFE) <= 1U)) {
        if (arg0 & 1) {
            var_r0 = 1;
        } else {
            var_r0 = 2;
        }
        return var_r0;
    }
    return 0;
}
