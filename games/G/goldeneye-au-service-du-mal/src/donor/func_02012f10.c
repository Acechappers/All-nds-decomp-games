/* compiler: 1.2/sp2p3  */
/* func_02051d20 from children-of-mana/src/auto/func_02051d20.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02012eac(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0200b780();
extern M2C_UNK func_02010ebc(s32);
void func_02012f10(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_02010ebc(temp_r0);
    }
    func_02012eac(1, 1);
    func_0200b780();
}
