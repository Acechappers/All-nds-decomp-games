/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02000954 from battle-of-giants-dinosaurs/src/auto/func_02000954.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
extern void func_02000954(u32 data, void *dest, u32 size);
// clang-format off
asm void func_02000954(u32 data, void *dest, u32 size)
{
    add r12, r1, r2
@loop:
    cmp r1, r12
    blt @store
    b @next
@store:
    stmia r1!, {r0}
@next:
    blt @loop
    bx lr
}
// clang-format on
