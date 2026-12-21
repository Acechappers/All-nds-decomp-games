/* compiler: 2.0/sp1p5  */
/* func_0202637c from crafting-mama/src/auto/func_0202637c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200602c();
extern M2C_UNK func_02005b24();
extern M2C_UNK func_0200b024(s32);
extern M2C_UNK func_0200d878(M2C_UNK, M2C_UNK);
void func_0200d7f0(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0200b024(temp_r0);
    }
    func_0200d878(1, 1);
    func_0200602c();
    func_02005b24();
}
