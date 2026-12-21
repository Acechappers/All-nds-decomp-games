/* compiler: 1.2/sp2p3  */
/* func_020588a8 from children-of-mana/src/auto/func_020588a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0207db30(M2C_UNK);
extern void func_0207f474(M2C_UNK);
extern s32 data_020abedc;
extern s32 data_0213c5d4;
extern s32 data_0213c5d8;
extern s32 data_0213c5dc;
void func_0207e9ac(void) {
    if (data_020abedc != -1) {
        func_0207f474(data_020abedc);
    }
    func_0207db30(data_0213c5dc);
    data_0213c5dc = 0;
    data_0213c5d8 = 0;
    data_0213c5d4 = 0;
}
