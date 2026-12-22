/* compiler: 1.2/sp2p3 */
/* func_020730c0 from projets/madagascar/src/auto/func_020730c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02033cb8(M2C_UNK);
extern M2C_UNK func_0203b640();
extern M2C_UNK (*data_0204c26c)();
extern s32 data_0204c274;
void func_02033dec(M2C_UNK arg0) {
    if (data_0204c274 == 0) {
        func_0203b640();
        if (data_0204c26c != ((void *) 0)) {
            data_0204c26c();
            data_0204c26c = ((void *) 0);
        }
    }
    func_02033cb8(arg0);
}
