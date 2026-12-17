/* compiler: 1.2/sp2p3  */
/* func_02041d70 from goldeneye-rogue-agent/src/auto/func_02041d70.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02009838(M2C_UNK *, s32, M2C_UNK *);
extern M2C_UNK func_02041d38();
extern M2C_UNK data_020baecc;
extern M2C_UNK data_020baedc;
extern s32 (*data_020c7448)();
void func_02041d58(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_020c7448 != ((void *) 0)) {
            var_r0 = data_020c7448();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02041d38();
        return;
    }
    func_02009838(&data_020baecc, 0x106, &data_020baedc);
}
