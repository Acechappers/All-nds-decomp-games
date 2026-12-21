/* compiler: 2.0/sp1p5  */
/* GX_SetBankForLCDC from blue-dragon-awakened-shadow/src/auto/GX_SetBankForLCDC.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207e068();
extern u16 data_0213c5ac;
void func_0207da58(s32 arg0) {
    data_0213c5ac |= arg0;
    func_0207e068(arg0);
}
