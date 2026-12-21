/* compiler: 1.2/sp2p3  */
/* func_02014bb8 from code-lyoko/src/auto/func_02014bb8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02043f20(void *, M2C_UNK);
extern s32 func_0204c6fc(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *func_0204c81c();
s32 func_0204cea0(void) {
    s32 var_r5;
    u16 temp_r5;
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r4;

    temp_r4 = func_0204c81c();
    if (func_0204c6fc(2, 7, 8) != 0) {
        return 0;
    }
    func_02043f20((*(void **) ((s8 *) (temp_r4) + (4))) + 0xC, 4);
    temp_r1 = (*(void **) ((s8 *) (temp_r4) + (4)));
    if ((*(s32 *) ((s8 *) (temp_r1) + (0xC))) == 1) {
        return 0;
    }
    func_02043f20(temp_r1 + 0x188, 2);
    temp_r1_2 = (*(void **) ((s8 *) (temp_r4) + (4)));
    if ((*(u16 *) ((s8 *) (temp_r1_2) + (0x188))) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02043f20(temp_r1_2 + 0x3E, 2);
    temp_r0 = (*(void **) ((s8 *) (temp_r4) + (4)));
    temp_r5 = (*(u16 *) ((s8 *) (temp_r0) + (0x3E)));
    if (var_r5 != 1) {
        return ((temp_r5 + 0x51) & ~0x1F) * 2;
    }
    func_02043f20(temp_r0 + 0xF8, 2);
    return ((((temp_r5 + 0xC) * (*(u16 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0xF8)))) + 0x29) & ~0x1F) * 2;
}
