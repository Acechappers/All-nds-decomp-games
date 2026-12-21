/* compiler: 1.2/sp2p3  */
/* func_02014df8 from code-lyoko/src/auto/func_02014df8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02044b4c();
extern M2C_UNK func_02044b60(s32);
extern s32 func_0204c800();
extern void *func_0204c81c();
s32 func_0204d0e0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02044b4c();
    temp_r0 = func_0204c800();
    if (temp_r0 != 0) {
        func_02044b60(temp_r5);
        return temp_r0;
    }
    (*(s32 *) ((s8 *) (func_0204c81c()) + (0xC8))) = arg0;
    func_02044b60(temp_r5);
    return 0;
}
