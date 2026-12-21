/* compiler: 2.0/sp1p5  */
/* func_0207124c from club-house-games/src/auto/func_0207124c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201899c(M2C_UNK);
extern M2C_UNK func_02025284();
extern M2C_UNK (*data_020da1e4)();
extern s32 data_020da1ec;
void func_02018acc(M2C_UNK arg0) {
    if (data_020da1ec == 0) {
        func_02025284();
        if (data_020da1e4 != ((void *) 0)) {
            data_020da1e4();
            data_020da1e4 = ((void *) 0);
        }
    }
    func_0201899c(arg0);
}
