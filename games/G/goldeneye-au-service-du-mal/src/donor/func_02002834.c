/* compiler: 2.0/sp1p5  */
/* func_02002834 from goldeneye-rogue-agent/src/auto/func_02002834.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020bda9c;
s32 func_02002834(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020bda9c + ((arg0 + 0xE) * 0x30)));
}
