/* compiler: 1.2/sp2p3  */
/* func_020615fc from children-of-mana/src/auto/func_020615fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020aae24();
extern M2C_UNK func_020aae38(s32);
extern s32 func_020b2b64();
extern void *func_020b2b80();
s32 func_020b336c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020aae24();
    temp_r0 = func_020b2b64();
    if (temp_r0 != 0) {
        func_020aae38(temp_r5);
        return temp_r0;
    }
    (*(s32 *) ((s8 *) (func_020b2b80()) + (0xBC))) = arg0;
    func_020aae38(temp_r5);
    return 0;
}
