/* compiler: 2.0/sp1p5  */
/* func_0200bc38 from crafting-mama/src/auto/func_0200bc38.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02008e18(void *, M2C_UNK, M2C_UNK);
void func_02008ee8(s32 arg0, void *arg1, s32 arg2, u32 *arg3) {
    u32 temp_lr;
    u32 temp_r0_2;
    void *temp_r0;

    temp_r0   = (*(void **) ((s8 *) (arg1) + (4)));
    temp_lr   = *arg3;
    temp_r0_2 = (*(s32 *) ((s8 *) (temp_r0) + (8))) - (*(s32 *) ((s8 *) (temp_r0) + (0xC)));
    if (temp_lr > temp_r0_2) {
        *arg3 = temp_r0_2;
    }
    (*(u32 *) ((s8 *) (arg1) + (0x34))) = temp_lr;
    (*(s32 *) ((s8 *) (arg1) + (0x30))) = arg2;
    (*(u32 *) ((s8 *) (arg1) + (0x38))) = (u32) *arg3;
    func_02008e18(arg1, 0, 0);
}
