/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205c534 from children-of-mana/src/auto/func_0205c534.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020aac14(void);
extern void func_020aaca4(void);
// clang-format off
asm void func_020aac00(void)
{
    stmdb sp!, {lr}
    bl func_020aac14
    bl func_020aaca4
    ldmia sp!, {lr}
    bx lr
}
// clang-format on
