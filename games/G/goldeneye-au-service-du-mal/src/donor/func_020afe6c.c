/* compiler: 2.0/sp1p5  */
/* func_020af924 from goldeneye-rogue-agent/src/auto/func_020af924.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0202ea94();
extern char data_020bf260[];
extern char data_020e2984[];
// clang-format off
asm void func_020afe6c(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r1, =data_020bf260
    ldrb r0, [r1, #0x0]
    cmp r0, #0x0
    beq L_020af960
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldr r2, =0x4001000
    mov r0, #0x4
    ldr r1, [r2, #0x0]
    bic r1, r1, #0x1f00
    orr r1, r1, #0x300
    str r1, [r2, #0x0]
    bl func_0202ea94
L_020af960:
    ldr r1, =data_020e2984
    ldr r0, =0x1ff0000
    ldr r3, [r1, #0x0]
    ldr r2, =0x4001010
    and r3, r0, r3, lsl #0x10
    str r3, [r2, #0x0]
    ldr r3, [r1, #0x0]
    ldr r2, =0x4000018
    and r0, r0, r3, lsl #0x10
    str r0, [r2, #0x0]
    ldr r0, [r1, #0x0]
    sub r0, r0, #0x1
    str r0, [r1, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
