/* compiler: 2.0/sp1p5  */
/* func_0201011c from crafting-mama/src/auto/func_0201011c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02002448(M2C_UNK);
extern u16 data_02105740;
void func_02002bfc(s32 arg0) {
    data_02105740 |= (u16) arg0;
    func_02002448(arg0);
}
