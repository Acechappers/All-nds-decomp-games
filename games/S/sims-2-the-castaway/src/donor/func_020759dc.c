/* compiler: 1.2/sp2p3  */
/* func_0201ec0c from code-lyoko/src/auto/func_0201ec0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c354();
extern M2C_UNK func_020759bc();
extern s32 data_020c4ffc;
extern s32 (*data_020c5000)();
void func_020759dc(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_020c4ffc != 0) {
            return;
        }
        var_r0 = 0;
        if (data_020c5000 != ((void *) 0)) {
            var_r0 = data_020c5000();
        }
        if (var_r0 != 0) {
            func_020759bc();
        }
        data_020c4ffc = 1;
        return;
    }
    func_0207c354();
}
