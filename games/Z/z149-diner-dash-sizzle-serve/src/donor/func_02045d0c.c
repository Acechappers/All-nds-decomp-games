/* compiler: 1.2/sp2p3  */
/* func_02063888 from children-of-mana/src/auto/func_02063888.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 func_02045d2c();
extern s32 func_02045d6c();
s32 func_02045d0c(void) {
    s32 temp_r4;

    temp_r4 = func_02045d6c();
    return (0x100 - temp_r4) - func_02045d2c();
}
