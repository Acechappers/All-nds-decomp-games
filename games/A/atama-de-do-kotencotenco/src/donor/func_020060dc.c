/* compiler: 1.2/sp2p3  */
/* func_02009198 from code-lyoko/src/auto/func_02009198.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005de0();
extern M2C_UNK func_02005e18();
extern M2C_UNK func_02005f4c();
extern M2C_UNK func_02005fcc(void *);
extern M2C_UNK func_0200656c(void *);
extern M2C_UNK func_0200664c(s32, void *);
extern M2C_UNK func_02006ac0(void *);
extern M2C_UNK func_02007e70();
extern void **data_02035354;
void func_020060dc(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_02035354;
    func_02005e18();
    func_02006ac0(temp_r4);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r4) + (0x78)));
    if (temp_r0 != 0) {
        func_0200664c(temp_r0, temp_r4);
    }
    func_0200656c(temp_r4);
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 2;
    func_02005fcc(temp_r4 + 0x9C);
    func_02005de0();
    func_02005f4c();
    func_02007e70();
}
