/* compiler: 2.0/sp1p5  */
/* func_020a1fe0 from goldeneye-rogue-agent/src/auto/func_020a1fe0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02016cbc();
extern void func_0202e5ac();
extern void r1();
extern char data_020df2a4[];
// clang-format off
asm void func_020a2470(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x24
    mov r8, r0
    ldr r2, [r8, #0x5c]
    cmp r2, #0x0
    beq L_020a203c
    add r3, r8, #0x64
    ldr r2, [r3, #0x0]
    sub r1, r2, r1
    str r1, [r3, #0x0]
    ldr r1, [r8, #0x64]
    cmp r1, #0x0
    bge L_020a203c
    cmp r8, #0x0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxeq lr
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
    add sp, sp, #0x24
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_020a203c:
    ldrb r1, [r8, #0x60]
    ands r0, r1, #0x1
    beq L_020a2084
    ldr r0, =data_020df2a4
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_020a2084
    cmp r8, #0x0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxeq lr
    mov r0, r8
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
    add sp, sp, #0x24
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_020a2084:
    ands r0, r1, #0x2
    ldr r0, [r8, #0x5c]
    movne r7, #0xc
    moveq r7, #0x1
    cmp r0, #0x0
    bne L_020a2120
    add r1, r8, #0x50
    ldr r0, [r1, #0x0]
    add r0, r0, #0x1
    str r0, [r1, #0x0]
    ldr r0, [r8, #0x50]
    cmp r0, #0x2
    blt L_020a2120
    add r2, r8, #0x54
    ldr r1, [r2, #0x0]
    mov r0, #0x21
    add r1, r1, #0x1
    str r1, [r2, #0x0]
    ldr r1, [r8, #0x58]
    ldr r3, [r8, #0x6c]
    mul r2, r1, r0
    ldr r0, [r8, #0x54]
    add r0, r3, r0
    ldrsb r0, [r2, r0]
    cmp r0, #0x0
    bne L_020a2118
    add r1, r8, #0x58
    ldr r0, [r1, #0x0]
    add r0, r0, #0x1
    str r0, [r1, #0x0]
    ldr r1, [r8, #0x58]
    ldr r0, [r8, #0x68]
    cmp r1, r0
    movge r0, #0x1
    strge r0, [r8, #0x5c]
    mov r0, #0x0
    str r0, [r8, #0x54]
L_020a2118:
    mov r0, #0x0
    str r0, [r8, #0x50]
L_020a2120:
    ldr r2, [r8, #0x58]
    mov r6, #0x0
    cmp r2, #0x0
    ble L_020a2168
    mov r5, #0x1
    mov r4, #0x7
    mov r9, #0x21
L_020a213c:
    ldr r1, [r8, #0x6c]
    mov r0, r5
    mla r3, r6, r9, r1
    mov r2, r4
    add r1, r7, r6
    bl func_0202e5ac
    add r0, r6, #0x1
    ldr r2, [r8, #0x58]
    and r6, r0, #0xff
    cmp r6, r2
    blt L_020a213c
L_020a2168:
    ldr r0, [r8, #0x5c]
    cmp r0, #0x0
    addne sp, sp, #0x24
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxne lr
    ldr r1, [r8, #0x6c]
    mov r0, #0x21
    mla r1, r2, r0, r1
    ldr r2, [r8, #0x54]
    add r0, sp, #0x0
    add r2, r2, #0x1
    bl func_02016cbc
    ldr r0, [r8, #0x54]
    add r3, sp, #0x0
    mov r2, #0x0
    add r1, r3, r0
    swpb r0, r2, [r1]
    ldr r1, [r8, #0x58]
    mov r0, #0x1
    mov r2, #0x7
    add r1, r7, r1
    bl func_0202e5ac
    add sp, sp, #0x24
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
