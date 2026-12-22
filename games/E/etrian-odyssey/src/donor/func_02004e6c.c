/* compiler: 1.2/sp2p3  */
/* func_0205af64 from children-of-mana/src/auto/func_0205af64.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005318();
extern s32 func_02006988();
extern M2C_UNK func_0200699c(s32);
void func_02004e6c(void *arg0) {
    s32 temp_r4;

    temp_r4                             = func_02006988();
    (*(s32 *) ((s8 *) (arg0) + (0x64))) = 1;
    func_02005318();
    func_0200699c(temp_r4);
}
