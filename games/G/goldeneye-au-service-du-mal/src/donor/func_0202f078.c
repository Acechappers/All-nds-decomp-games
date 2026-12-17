/* compiler: 1.2/sp2p3  */
/* func_0202f090 from goldeneye-rogue-agent/src/auto/func_0202f090.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203f91c(s32, s32);
extern s32 func_020ae9ac();
extern s32 data_020c3f0c;
void func_0202f078(s32 arg0) {
    if (func_020ae9ac() != 0) {
        return;
    }
    if (arg0 == 0) {
        return;
    }
    func_0203f91c(data_020c3f0c, arg0);
}
