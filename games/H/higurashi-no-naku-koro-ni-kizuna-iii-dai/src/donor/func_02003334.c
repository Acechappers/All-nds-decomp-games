/* compiler: 2.0/sp1p5  */
/* GXS_EndLoadBGExtPltt from blue-dragon-awakened-shadow/src/auto/GXS_EndLoadBGExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02002018(M2C_UNK);
extern void func_02006308(M2C_UNK);
extern s32 data_020db344;
extern s32 data_020fc060;
void func_02003334(void) {
    if (data_020db344 != -1) {
        func_02006308(data_020db344);
    }
    func_02002018(data_020fc060);
    data_020fc060 = 0;
}
