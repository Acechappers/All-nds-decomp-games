/* compiler: 2.0/sp1p5  */
/* func_02094ea0 from ultimate-spider-man/src/auto/func_02094ea0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_02080fc4(void) {
    add r1, r1, r0
    bic r0, r0, #0x1f
L_02094ea8:
    mrs r2, cpsr
    orr r3, r2, #0x80
    and r2, r2, #0x80
    msr cpsr_c, r3
    mcr p15, 0, r0, c7, c10, 1
    mcr p15, 0, r0, c7, c6, 1
    mrs r3, cpsr
    bic r3, r3, #0x80
    orr r3, r3, r2
    msr cpsr_c, r3
    add r0, r0, #0x20
    cmp r0, r1
    blt L_02094ea8
    bx lr
}
// clang-format on
