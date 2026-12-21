/* compiler: 2.0/sp1p5  */
/* func_0205c5d8 from children-of-mana/src/auto/func_0205c5d8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02081944();
extern void func_02081954();
extern void r2();
extern char data_0213c8c8[];
extern char data_0213c8cc[];
extern char data_0213c8d4[];
// clang-format off
asm void func_02081a84(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =data_0213c8c8
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_02081944
    ldr r1, =data_0213c8cc
    ldr r0, =data_0213c8c8
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_0213c8d4
    blx r2
    bl func_02081954
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
