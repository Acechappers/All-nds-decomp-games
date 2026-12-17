/* compiler: 2.0/sp1p5  */
/* func_02095f7c from goldeneye-rogue-agent/src/auto/func_02095f7c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02024524();
extern void func_02096c84();
// clang-format off
asm void func_0209640c(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r2, =0x27361f34
    cmp r1, r2
    beq L_02095fa0
    ldr r2, =0x94e472f4
    cmp r1, r2
    beq L_02095fb4
    b L_02095fe8
L_02095fa0:
    bl func_02096c84
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {lr}
    bx lr
L_02095fb4:
    ldrb r1, [r0, #0x54]
    cmp r1, #0x0
    beq L_02095fd8
    add r2, r0, #0x59
    mov r3, #0x0
    swpb r1, r3, [r2]
    add r2, r0, #0x54
    swpb r1, r3, [r2]
    str r3, [r0, #0x4c]
L_02095fd8:
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {lr}
    bx lr
L_02095fe8:
    bl func_02024524
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
