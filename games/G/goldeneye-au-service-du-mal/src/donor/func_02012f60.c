/* compiler: 1.2/sp2p3  */
/* func_02012f60 from goldeneye-rogue-agent/src/auto/func_02012f60.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02009838(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK func_02012f10();
extern M2C_UNK data_020ba1a8;
extern M2C_UNK data_020ba1b8;
extern s32 data_020c1fc0;
extern s32 (*data_020c1fc4)();
void func_02012f60(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_020c1fc0 = 1;
        if (data_020c1fc4 != ((void *) 0)) {
            var_r0 = data_020c1fc4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02012f10();
        return;
    }
    func_02009838(&data_020ba1a8, 0x60, &data_020ba1b8);
}
