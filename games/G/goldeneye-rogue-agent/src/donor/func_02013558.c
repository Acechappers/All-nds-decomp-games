/* compiler: 1.2/sp2p3  */
/* func_020aa020 from pokemon-dash/src/auto/func_020aa020.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02008a0c(M2C_UNK);
extern M2C_UNK lbl_02013fc4(s32);
extern M2C_UNK lbl_02014010(s32);
void func_02013558(s32 arg0) {
    if (arg0 & 0x20) {
        func_02008a0c(0x70);
    }
    lbl_02013fc4(arg0 & 2);
    lbl_02014010(arg0 & 1);
}
