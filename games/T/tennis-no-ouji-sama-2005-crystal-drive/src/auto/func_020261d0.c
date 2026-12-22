/* func_0205c5d8 from children-of-mana/src/auto/func_0205c5d8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02026090();
extern void func_020260a0();
extern void r2();
extern char data_02048f84[];
extern char data_02048f88[];
extern char data_02048f90[];
// clang-format off
asm void func_020261d0(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =data_02048f84
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_02026090
    ldr r1, =data_02048f88
    ldr r0, =data_02048f84
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_02048f90
    blx r2
    bl func_020260a0
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
