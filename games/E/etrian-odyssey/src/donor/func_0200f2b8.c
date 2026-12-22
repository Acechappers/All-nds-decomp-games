/* compiler: 1.2/sp2p3  */
/* func_0201ec0c from code-lyoko/src/auto/func_0201ec0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006c74();
extern M2C_UNK func_0200f298();
extern s32 data_020e7d70;
extern s32 (*data_020e7d74)();
void func_0200f2b8(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_020e7d70 != 0) {
            return;
        }
        var_r0 = 0;
        if (data_020e7d74 != ((void *) 0)) {
            var_r0 = data_020e7d74();
        }
        if (var_r0 != 0) {
            func_0200f298();
        }
        data_020e7d70 = 1;
        return;
    }
    func_02006c74();
}
