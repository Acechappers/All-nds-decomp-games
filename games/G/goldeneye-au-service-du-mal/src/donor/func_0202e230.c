/* compiler: 2.0/sp1p5  */
/* func_0202e230 from goldeneye-rogue-agent/src/auto/func_0202e230.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020149a8();
extern void func_0202e38c();
extern char data_020c30d0[];
// clang-format off
asm void func_0202e230(void) {
    stmfd sp!, {r0, r1, r2, r3}
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x28
    ldr r1, =data_020c30d0
    mov r4, r0
    ldrb r0, [r1, #0x0]
    cmp r0, #0x18
    addhs sp, sp, #0x28
    ldmhsfd sp!, {r4, lr}
    addhs sp, sp, #0x10
    bxhs lr
    add r0, sp, #0x34
    bic r1, r0, #0x3
    add r3, r1, #0x4
    ldr r2, [sp, #0x34]
    add r0, sp, #0x0
    mov r1, #0x21
    bl func_020149a8
    ldr r0, =data_020c30d0
    add r3, sp, #0x0
    ldrb r1, [r0, #0x0]
    mov r2, r4
    mov r0, #0x0
    bl func_0202e38c
    ldr r1, =data_020c30d0
    ldrb r0, [r1, #0x0]
    add r0, r0, #0x1
    swpb r0, r0, [r1]
    add sp, sp, #0x28
    ldmfd sp!, {r4, lr}
    add sp, sp, #0x10
    bx lr
}
// clang-format on
