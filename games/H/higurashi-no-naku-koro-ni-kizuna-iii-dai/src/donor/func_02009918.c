/* compiler: 2.0/sp1p5  */
/* FSi_RomArchiveProc from blue-dragon-awakened-shadow/src/auto/FSi_RomArchiveProc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200be8c(u16);
extern M2C_UNK func_0200bea8(u16);
extern s32 data_020fe09c;
s32 func_02009918(s32 arg0, s32 arg1) {
    switch (arg1) {
        case 9:
            func_0200be8c((u16) data_020fe09c);
            return 0;
        case 10:
            func_0200bea8((u16) data_020fe09c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
