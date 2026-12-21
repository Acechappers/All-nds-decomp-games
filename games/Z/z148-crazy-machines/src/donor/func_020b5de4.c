/* compiler: 2.0/sp1p5  */
/* func_02056020 from gakuen-alice-waku-waku-happy-friends/src/auto/func_02056020.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_021038d8;
extern M2C_UNK data_02103944;
M2C_UNK *func_020b5de4(u32 arg0) {
    if (arg0 < 0x1BU) {
        return *((M2C_UNK *) ((s8 *) &data_021038d8 + (arg0 * 4)));
    }
    return &data_02103944;
}
