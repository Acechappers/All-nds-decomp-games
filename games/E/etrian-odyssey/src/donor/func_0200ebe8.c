/* compiler: 1.2/sp2p3  */
/* func_02070784 from madagascar/src/auto/func_02070784.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02006988();
extern M2C_UNK func_0200699c(s32);
extern M2C_UNK func_02006c74();
extern M2C_UNK func_0200ec28();
extern void *data_020e7d54;
void func_0200ebe8(void) {
    s32 temp_r4;

    temp_r4 = func_02006988();
    if ((*(s32 *) ((s8 *) (data_020e7d54) + (0x1320))) != 0) {
        func_02006c74();
    }
    func_0200ec28();
    func_0200699c(temp_r4);
}
