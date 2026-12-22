/* compiler: 1.2/sp2p3  */
/* func_02013558 from goldeneye-au-service-du-mal/src/auto/func_02013558.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02024af8(M2C_UNK);
extern M2C_UNK lbl_02033bd0(s32);
extern M2C_UNK lbl_02033c1c(s32);
void func_02033084(s32 arg0) {
    if (arg0 & 0x20) {
        func_02024af8(0x70);
    }
    lbl_02033bd0(arg0 & 2);
    lbl_02033c1c(arg0 & 1);
}
