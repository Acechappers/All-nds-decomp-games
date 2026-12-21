/* compiler: 2.0/sp1p5  */
/* MB_CommIsBootable from heroes-of-mana/src/nitro/mb/mb_parent_2.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02013350(M2C_UNK);
extern s32 data_020da0bc;
s32 func_0201461c(s32 arg0) {
    if ((data_020da0bc != 0) && (func_02013350(arg0) != 0) &&
        ((*(s32 *) ((s8 *) ((data_020da0bc + ((arg0 - 1) * 4))) + (0x14E8))) == 7)) {
        return 1;
    }
    return 0;
}
