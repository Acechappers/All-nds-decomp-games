/* compiler: 1.2/sp2p3  */
/* func_02016454 from code-lyoko/src/auto/func_02016454.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0204c6fc(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0204d000(u16, M2C_UNK, M2C_UNK);
s32 func_0204e5c0(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0204c6fc(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == ((void *) 0)) {
        return 6;
    }
    if ((*(u16 *) ((s8 *) (arg0) + (0x80E))) == 0) {
        return 3;
    }
    func_0204d000((*(u16 *) ((s8 *) (arg0) + (0x816))), 0, 0);
    (*(u16 *) ((s8 *) (arg0) + (0x80E))) = 0U;
    (*(s16 *) ((s8 *) (arg0) + (0x81C))) = 0;
    return 0;
}
