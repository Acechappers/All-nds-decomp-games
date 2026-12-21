/* compiler: 1.2/sp2p3  */
/* func_02074690 from children-of-mana/src/auto/func_02074690.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_0203c6b4(void *);
extern void *func_0203e190(s32 *, s32, s32, s32, s32);
extern u32 func_0203e2dc(s32, s32);
extern M2C_UNK func_0203bed0(s32, void *);
extern M2C_UNK data_020e3388;
s32 func_0203ce64(s32 arg0, s32 *arg1, s32 arg2) {
    u32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0203e190(arg1, arg2 + 0x14, (s32) func_0203c6b4, 0, 0);
    if (temp_r0 == ((void *) 0)) {
        return 0;
    }
    (*(s32 *) ((s8 *) (temp_r0) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (temp_r0) + (0x10))) = arg0;
    (*(u32 *) ((s8 *) (temp_r0) + (8)))    = 0U;
    temp_r0_2                              = func_0203e2dc((s32) (temp_r0 + 0x14), arg2);
    if (temp_r0_2 == 0) {
        return 0;
    }
    (*(u32 *) ((s8 *) (temp_r0) + (8))) = temp_r0_2;
    func_0203bed0((arg0 * 0x24) + (s32) &data_020e3388 + 0xC, temp_r0);
    return 1;
}
