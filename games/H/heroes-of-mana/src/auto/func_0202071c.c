/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0202071c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    cmp r1, #0x1
    ble L_02020984
    ldr r4, [sp, #0x24]
    mov r11, r3
    mov r8, r2
    cmp r4, #0x0
    bne L_02020754
    clz r2, r1
    rsb r2, r2, #0x20
    mov r2, r2, lsl #0x3
    sub sp, sp, r2
    mov r4, sp
    str r2, [sp, #-4]!
L_02020754:
    sub r1, r1, #0x1
    mla r1, r1, r8, r0
    mov r5, r4
    str r0, [r4], #0x4
    str r1, [r4], #0x4
    clz r2, r8
    rsb r2, r2, #0x20
    str r2, [sp, #-4]!
L_02020774:
    cmp r4, r5
    beq L_02020984
    ldr r7, [r4, #-0x4]
    ldr r6, [r4, #-0x8]!
    sub r2, r7, r6
    cmp r2, r8
    bne L_020207e8
    mov r0, r6
    mov r1, r7
    blx r11
    cmp r0, #0x0
    ble L_02020774
    mov r0, r8
    tst r0, #0x3
    beq L_020207cc
L_020207b0:
    ldrb r1, [r6, #0x0]
    subs r0, r0, #0x1
    swpb r1, r1, [r7]
    add r7, r7, #0x1
    strb r1, [r6], #0x1
    bne L_020207b0
    b L_02020774
L_020207cc:
    ldr r1, [r6, #0x0]
    subs r0, r0, #0x4
    swp r1, r1, [r7]
    add r7, r7, #0x4
    str r1, [r6], #0x4
    bne L_020207cc
    b L_02020774
L_020207e8:
    ldr r3, [sp, #0x0]
    sub r2, r7, r6
    mov r2, r2, lsr r3
    mla r2, r2, r8, r6
    mov r3, r6
    mov r0, r8
    mov r2, r2
    tst r0, #0x3
    beq L_02020828
L_0202080c:
    ldrb r1, [r2, #0x0]
    subs r0, r0, #0x1
    swpb r1, r1, [r3]
    add r3, r3, #0x1
    strb r1, [r2], #0x1
    bne L_0202080c
    b L_02020840
L_02020828:
    ldr r1, [r2, #0x0]
    subs r0, r0, #0x4
    swp r1, r1, [r3]
    add r3, r3, #0x4
    str r1, [r2], #0x4
    bne L_02020828
L_02020840:
    mov r9, r6
    mov r10, r7
    add r9, r9, r8
L_0202084c:
    cmp r9, r7
    bge L_0202086c
    mov r1, r6
    mov r0, r9
    blx r11
    cmp r0, #0x0
    addlt r9, r9, r8
    blt L_0202084c
L_0202086c:
    mov r1, r6
    mov r0, r10
    blx r11
    cmp r0, #0x0
    subgt r10, r10, r8
    bgt L_0202086c
    cmp r9, r10
    bge L_020208e4
    mov r2, r9
    mov r3, r10
    mov r0, r8
    tst r0, #0x3
    beq L_020208bc
L_020208a0:
    ldrb r1, [r2, #0x0]
    subs r0, r0, #0x1
    swpb r1, r1, [r3]
    add r3, r3, #0x1
    strb r1, [r2], #0x1
    bne L_020208a0
    b L_020208d4
L_020208bc:
    ldr r1, [r2, #0x0]
    subs r0, r0, #0x4
    swp r1, r1, [r3]
    add r3, r3, #0x4
    str r1, [r2], #0x4
    bne L_020208bc
L_020208d4:
    add r9, r9, r8
    sub r10, r10, r8
    cmp r9, r10
    ble L_0202084c
L_020208e4:
    mov r2, r6
    mov r3, r10
    mov r0, r8
    tst r0, #0x3
    beq L_02020914
L_020208f8:
    ldrb r1, [r2, #0x0]
    subs r0, r0, #0x1
    swpb r1, r1, [r3]
    add r3, r3, #0x1
    strb r1, [r2], #0x1
    bne L_020208f8
    b L_0202092c
L_02020914:
    ldr r1, [r2, #0x0]
    subs r0, r0, #0x4
    swp r1, r1, [r3]
    add r3, r3, #0x4
    str r1, [r2], #0x4
    bne L_02020914
L_0202092c:
    sub r2, r10, r6
    sub r3, r7, r10
    cmp r2, r3
    ble L_02020960
    sub r2, r10, r8
    cmp r6, r2
    strlt r6, [r4], #0x4
    strlt r2, [r4], #0x4
    add r2, r10, r8
    cmp r2, r7
    strlt r2, [r4], #0x4
    strlt r7, [r4], #0x4
    b L_02020774
L_02020960:
    add r2, r10, r8
    cmp r2, r7
    strlt r2, [r4], #0x4
    strlt r7, [r4], #0x4
    sub r2, r10, r8
    cmp r6, r2
    strlt r6, [r4], #0x4
    strlt r2, [r4], #0x4
    b L_02020774
L_02020984:
    add sp, sp, #0x4
    sub r4, r4, #0x4
    cmp r4, sp
    ldreq r0, [sp, #0x0]
    addeq r0, r0, #0x4
    addeq sp, sp, r0
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
