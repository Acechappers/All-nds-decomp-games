/* compiler: 1.2/sp2p3  */
/* func_02013d24 from code-lyoko/src/auto/func_02013d24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006c74();
extern M2C_UNK func_0200e3d0();
extern s32 data_020e7d20;
extern s32 (*data_020e7d24)();
void func_0200e458(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_020e7d20 != 0) {
            return;
        }
        var_r0        = 1;
        data_020e7d20 = 1;
        if (data_020e7d24 != ((void *) 0)) {
            var_r0 = data_020e7d24();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0200e3d0();
        return;
    }
    func_02006c74();
}
