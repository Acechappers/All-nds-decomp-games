/* compiler: 1.2/sp2p3  */
/* func_02099600 from goldeneye-au-service-du-mal/src/donor/func_02099600.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020e2dc8;
extern M2C_UNK data_020e2dd8;
s32 func_0207ec2c(s32 arg0) {
    if ((*(u16 *) ((s8 *) (&data_020e2dc8) + (2))) & (1 << arg0)) {
        return ((arg0 - 1) * 0x1E) + (s32) &data_020e2dd8;
    }
    return 0;
}
