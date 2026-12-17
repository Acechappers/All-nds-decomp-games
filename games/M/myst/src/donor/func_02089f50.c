/* compiler: 2.0/sp1p5  */
/* func_02019d80 from crafting-mama/src/auto/func_02019d80.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02089f44(s32);
void func_02089f50(s32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 * 2;
    if (temp_r0 <= 0x10U) {
        return;
    }
    func_02089f44(temp_r0 - 0x10);
}
