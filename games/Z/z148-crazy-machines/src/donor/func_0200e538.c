/* compiler: 2.0/sp1p5  */
/* func_020231d0 from crafting-mama/src/auto/func_020231d0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
extern s32 func_0200dd30();
u16 func_0200e538(void) {
    if (func_0200dd30() != 0) {
        return 0x8000U;
    }
    return *(u16 *) 0x02FFFCFA;
}
