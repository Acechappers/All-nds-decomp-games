/* compiler: 1.2/sp2p3  */
/* func_0203e068 from code-lyoko/src/auto/func_0203e068.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020a1098(s32);
extern s32 func_020a3a54(M2C_UNK, void *, u8, u8, s32, s32, s32, s32, s32, s32);
s32 func_020a4068(M2C_UNK arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_020a1098(arg1);
    if (temp_r0 == ((void *) 0)) {
        return 0;
    }
    return func_020a3a54(arg0, temp_r0, (*(u8 *) ((s8 *) (temp_r0) + (6))), (*(u8 *) ((s8 *) (temp_r0) + (5))), arg1, arg2, 0,
                         0, 0, 0);
}
