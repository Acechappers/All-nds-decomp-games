/* compiler: 1.2/sp2p3  */
/* func_0209334c from goldeneye-rogue-agent/src/auto/func_0209334c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02022908(M2C_UNK *);
extern s16 data_020df3b8;
extern s32 data_020df3dc;
extern M2C_UNK func_02094c70;
s32 func_020937dc(void) {
    data_020df3dc = 3;
    if (func_02022908(&func_02094c70) != 2) {
        data_020df3dc = 9;
        return 0;
    }
    data_020df3b8 = 0;
    return 1;
}
