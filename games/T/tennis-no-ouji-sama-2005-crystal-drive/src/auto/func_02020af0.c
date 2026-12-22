/* GX_SetBankForLCDC from blue-dragon-awakened-shadow/src/auto/GX_SetBankForLCDC.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02021538();
extern u16 data_02048c74;
void func_02020af0(s32 arg0) {
    data_02048c74 |= arg0;
    func_02021538(arg0);
}
