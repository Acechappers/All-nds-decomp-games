/* compiler: 1.2/sp2p3  */
/* func_02051d60 from children-of-mana/src/auto/func_02051d60.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207b254();
extern M2C_UNK func_02081c80();
extern s32 data_0213c520;
extern s32 (*data_0213c524)();
void func_0207b2a4(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_0213c520 = 1;
        if (data_0213c524 != ((void *) 0)) {
            var_r0 = data_0213c524();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0207b254();
        return;
    }
    func_02081c80();
}
