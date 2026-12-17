/* compiler: 2.0/sp1p5  */
/* func_02094808 from goldeneye-rogue-agent/src/auto/func_02094808.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char data_020be530[];
// clang-format off
asm void func_02094c98(void) {
    ldr r1, =data_020be530
    mov r0, #0x1
    swpb r0, r0, [r1]
    bx lr
}
// clang-format on
