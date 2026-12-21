/* compiler: 1.2/sp2p3  */
/* func_020149e0 from code-lyoko/src/auto/func_020149e0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02043f20(void *, M2C_UNK);
extern s32 func_0204c800();
extern void *func_0204c81c();
u16 func_0204cdcc(void) {
    u16 temp_r0;
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_0204c81c();
    if (func_0204c800() != 0) {
        return 0U;
    }
    func_02043f20((*(void **) ((s8 *) (temp_r4) + (4))), 2);
    temp_r2 = (*(void **) ((s8 *) (temp_r4) + (4)));
    temp_r0 = (*(u16 *) ((s8 *) (temp_r2) + (0)));
    switch (temp_r0) {
        case 9:
            func_02043f20(temp_r2 + 0x182, 2);
            if ((*(u16 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0x182))) == 0) {
                return 0U;
            }
        case 10:
        case 11:
            func_02043f20((*(void **) ((s8 *) (temp_r4) + (4))) + 0xBC, 2);
            return (*(u16 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0xBC)));
        default:
            return 0U;
    }
}
