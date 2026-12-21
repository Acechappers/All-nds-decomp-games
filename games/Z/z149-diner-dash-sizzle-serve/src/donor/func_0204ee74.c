/* compiler: 1.2/sp2p3  */
/* func_0201ec0c from code-lyoko/src/auto/func_0201ec0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02044df8();
extern M2C_UNK func_0204ee54();
extern s32 data_020e79f4;
extern s32 (*data_020e79f8)();
void func_0204ee74(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_020e79f4 != 0) {
            return;
        }
        var_r0 = 0;
        if (data_020e79f8 != ((void *) 0)) {
            var_r0 = data_020e79f8();
        }
        if (var_r0 != 0) {
            func_0204ee54();
        }
        data_020e79f4 = 1;
        return;
    }
    func_02044df8();
}
