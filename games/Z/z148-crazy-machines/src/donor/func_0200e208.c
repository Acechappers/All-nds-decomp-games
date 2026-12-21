/* compiler: 2.0/sp1p5  */
/* func_02022db0 from crafting-mama/src/auto/func_02022db0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
void func_0200e208(void) {
    u16 temp_r1;

    temp_r1 = *(u16 *) 0x02FFFF96;
    if (temp_r1 & 1) {
        *(u16 *) 0x02FFFF96 = temp_r1 & 0xFFFE;
    }
}
