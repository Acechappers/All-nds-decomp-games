/* compiler: 2.0/sp1p5  */
/* func_02063a7c from goldeneye-rogue-agent/src/auto/func_02063a7c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0204a004();
// clang-format off
asm void func_02063b04(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x8
    mov r6, r0
    mov r5, r2
    mov r4, r3
    cmp r1, #0x0
    beq L_02063b24
    ldr r0, [r6, #0x4c4]
    cmp r0, #0x0
    beq L_02063ab8
    mov r2, #0x0
    str r2, [sp, #0x0]
    mov r1, r6
    str r2, [sp, #0x4]
    bl func_0204a004
L_02063ab8:
    ldr r0, [r6, #0x620]
    cmp r0, #0x0
    beq L_02063b24
    ldr r0, [r0, #0xf8]
    cmp r0, #0xe
    bne L_02063ae0
    ldr r0, [r6, #0x628]
    cmp r0, #0x0
    moveq r0, #0x1
    streq r0, [r6, #0x628]
L_02063ae0:
    ldr r0, [r6, #0x620]
    ldrb r3, [r6, #0x608]
    add r1, r0, #0x140
    ldr r2, =0x141
    swpb r0, r3, [r1]
    mov r3, #0x1
    ldr r0, [r6, #0x620]
    ldrb ip, [r6, #0x60a]
    add r1, r0, r2
    mov r2, #0x0
    swpb r0, ip, [r1]
    mov r1, r6
    str r3, [sp, #0x0]
    str r2, [sp, #0x4]
    ldr r0, [r6, #0x620]
    mov r3, r4
    bl func_0204a004
L_02063b24:
    cmp r5, #0x0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r0, [r6, #0x4c8]
    cmp r0, #0x0
    beq L_02063b58
    mov r2, #0x0
    str r2, [sp, #0x0]
    ldr r3, [sp, #0x18]
    mov r1, r6
    str r2, [sp, #0x4]
    bl func_0204a004
L_02063b58:
    ldr r0, [r6, #0x624]
    cmp r0, #0x0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r0, [r0, #0xf8]
    cmp r0, #0xa
    bne L_02063b88
    ldr r0, [r6, #0x62c]
    cmp r0, #0x0
    moveq r0, #0x1
    streq r0, [r6, #0x62c]
L_02063b88:
    ldr r0, [r6, #0x624]
    ldrb r3, [r6, #0x609]
    add r1, r0, #0x140
    ldr r2, =0x141
    swpb r0, r3, [r1]
    mov r4, #0x1
    ldr r0, [r6, #0x624]
    ldrb r3, [r6, #0x60b]
    add r1, r0, r2
    mov r2, #0x0
    swpb r0, r3, [r1]
    ldr r3, [sp, #0x18]
    str r4, [sp, #0x0]
    str r2, [sp, #0x4]
    ldr r0, [r6, #0x624]
    mov r1, r6
    bl func_0204a004
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
