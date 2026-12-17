/* compiler: 1.2/sp2p3 -O4,s */
/* func_020911a0 from goldeneye-rogue-agent/src/auto/func_020911a0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s16 data_020df2ec;
extern M2C_UNK data_020df32c;
void func_02091630(void) {
    s32 var_r2;

    var_r2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_020df32c + (var_r2 * 4))) = 0;
        var_r2 += 1;
    } while (var_r2 < 0xE);
    data_020df2ec = 0;
}
