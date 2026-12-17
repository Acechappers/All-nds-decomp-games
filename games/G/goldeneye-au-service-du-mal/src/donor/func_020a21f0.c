/* compiler: 2.0/sp1p5  */
/* func_020a1d60 from goldeneye-rogue-agent/src/auto/func_020a1d60.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02016cbc();
extern void func_0202e5ac();
extern void r1();
// clang-format off
asm void func_020a21f0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x18
    mov r4, r0
    ldr r2, [r4, #0x5c]
    cmp r2, #0x0
    beq L_020a1dbc
    add r3, r4, #0x60
    ldr r2, [r3, #0x0]
    sub r1, r2, r1
    str r1, [r3, #0x0]
    ldr r1, [r4, #0x60]
    cmp r1, #0x0
    bge L_020a1dbc
    cmp r4, #0x0
    addeq sp, sp, #0x18
    ldmeqfd sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
    add sp, sp, #0x18
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020a1dbc:
    ldr r0, [r4, #0x5c]
    cmp r0, #0x0
    bne L_020a1e4c
    add r1, r4, #0x50
    ldr r0, [r1, #0x0]
    add r0, r0, #0x1
    str r0, [r1, #0x0]
    ldr r0, [r4, #0x50]
    cmp r0, #0x2
    blt L_020a1e4c
    add r2, r4, #0x54
    ldr r1, [r2, #0x0]
    mov r0, #0x17
    add r1, r1, #0x1
    str r1, [r2, #0x0]
    ldr r1, [r4, #0x58]
    ldr r3, [r4, #0x68]
    mul r2, r1, r0
    ldr r0, [r4, #0x54]
    add r0, r3, r0
    ldrsb r0, [r2, r0]
    cmp r0, #0x0
    bne L_020a1e44
    add r1, r4, #0x58
    ldr r0, [r1, #0x0]
    add r0, r0, #0x1
    str r0, [r1, #0x0]
    ldr r1, [r4, #0x58]
    ldr r0, [r4, #0x64]
    cmp r1, r0
    movge r0, #0x1
    strge r0, [r4, #0x5c]
    mov r0, #0x0
    str r0, [r4, #0x54]
L_020a1e44:
    mov r0, #0x0
    str r0, [r4, #0x50]
L_020a1e4c:
    ldr r2, [r4, #0x58]
    mov r8, #0x0
    cmp r2, #0x0
    ble L_020a1e94
    mov r7, #0x9
    mov r6, #0x7
    mov r5, #0x17
L_020a1e68:
    ldr r1, [r4, #0x68]
    mov r0, r7
    mla r3, r8, r5, r1
    mov r2, r6
    add r1, r8, #0x10
    bl func_0202e5ac
    add r0, r8, #0x1
    ldr r2, [r4, #0x58]
    and r8, r0, #0xff
    cmp r8, r2
    blt L_020a1e68
L_020a1e94:
    ldr r0, [r4, #0x5c]
    cmp r0, #0x0
    addne sp, sp, #0x18
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    ldr r1, [r4, #0x68]
    mov r0, #0x17
    mla r1, r2, r0, r1
    ldr r2, [r4, #0x54]
    add r0, sp, #0x0
    add r2, r2, #0x1
    bl func_02016cbc
    ldr r0, [r4, #0x54]
    add r3, sp, #0x0
    mov r2, #0x0
    add r1, r3, r0
    swpb r0, r2, [r1]
    ldr r1, [r4, #0x58]
    mov r0, #0x9
    mov r2, #0x7
    add r1, r1, #0x10
    bl func_0202e5ac
    add sp, sp, #0x18
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
