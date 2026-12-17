/* compiler: 2.0/sp1p5  */
/* func_0203c454 from goldeneye-rogue-agent/src/auto/func_0203c454.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void r1();
extern void r3();
// clang-format off
asm void func_0203c43c(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    ldr r0, [r5, #0x8]
    ands r0, r0, #0x100
    bne L_0203c658
    ldr r0, [r5, #0x0]
    add r1, r5, #0x16
    ldrb r0, [r0, #0x1]
    add r3, r5, #0x8
    add r2, sp, #0x0
    swpb r0, r0, [r1]
    ldr r0, [r3, #0x0]
    ldrb r4, [r5, #0x16]
    orr r0, r0, #0x4
    str r0, [r3, #0x0]
    str r2, [r5, #0x20]
    ldr r0, [r5, #0xc]
    cmp r0, #0x0
    beq L_0203c4f0
    ldrb r0, [r5, #0x15]
    cmp r0, #0x0
    bne L_0203c4f0
    ldrb r0, [r5, #0x14]
    cmp r0, #0x2
    beq L_0203c4cc
    ldr r1, [r5, #0x0]
    ldr r0, [r5, #0x10]
    cmp r1, r0
    bne L_0203c4f0
L_0203c4cc:
    add r2, r5, #0x8
    ldr r1, [r2, #0x0]
    mov r0, r5
    bic r1, r1, #0x20
    str r1, [r2, #0x0]
    ldr r1, [r5, #0xc]
    blx r1
    mov r0, #0x1
    b L_0203c4f4
L_0203c4f0:
    mov r0, #0x0
L_0203c4f4:
    cmp r0, #0x0
    beq L_0203c508
    ldr r0, [r5, #0x8]
    ands r0, r0, #0x20
    bne L_0203c564
L_0203c508:
    ldr ip, [r5, #0x4]
    ldr r1, [ip, #0x18]
    cmp r1, #0x0
    beq L_0203c550
    mov r0, r4, lsr #0x5
    add r0, ip, r0, lsl #0x2
    and r2, r4, #0x1f
    mov r3, #0x1
    mov r2, r3, lsl r2
    ldr r0, [r0, #0x4c]
    ands r0, r2, r0
    beq L_0203c550
    ldr r0, [r5, #0x20]
    ldr r3, [ip, #0x1c]
    mov r2, r4
    blx r3
    cmp r0, #0x0
    bne L_0203c564
L_0203c550:
    ldr r1, [r5, #0x0]
    ldr r0, [r5, #0x20]
    ldrb r1, [r1, #0x2]
    and r1, r1, #0x1
    str r1, [r0, #0x0]
L_0203c564:
    ldr r0, [r5, #0xc]
    cmp r0, #0x0
    beq L_0203c5bc
    ldrb r0, [r5, #0x15]
    cmp r0, #0x1
    bne L_0203c5bc
    ldrb r0, [r5, #0x14]
    cmp r0, #0x2
    beq L_0203c598
    ldr r1, [r5, #0x0]
    ldr r0, [r5, #0x10]
    cmp r1, r0
    bne L_0203c5bc
L_0203c598:
    add r2, r5, #0x8
    ldr r1, [r2, #0x0]
    mov r0, r5
    bic r1, r1, #0x20
    str r1, [r2, #0x0]
    ldr r1, [r5, #0xc]
    blx r1
    mov r0, #0x1
    b L_0203c5c0
L_0203c5bc:
    mov r0, #0x0
L_0203c5c0:
    cmp r0, #0x0
    beq L_0203c5d4
    ldr r0, [r5, #0x8]
    ands r0, r0, #0x20
    bne L_0203c600
L_0203c5d4:
    ldr r0, [r5, #0x20]
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addne r1, r5, #0x8
    ldrne r0, [r1, #0x0]
    orrne r0, r0, #0x1
    strne r0, [r1, #0x0]
    addeq r1, r5, #0x8
    ldreq r0, [r1, #0x0]
    biceq r0, r0, #0x1
    streq r0, [r1, #0x0]
L_0203c600:
    mov r0, #0x0
    str r0, [r5, #0x20]
    ldr r0, [r5, #0xc]
    cmp r0, #0x0
    beq L_0203c658
    ldrb r0, [r5, #0x15]
    cmp r0, #0x2
    bne L_0203c658
    ldrb r0, [r5, #0x14]
    cmp r0, #0x2
    beq L_0203c63c
    ldr r1, [r5, #0x0]
    ldr r0, [r5, #0x10]
    cmp r1, r0
    bne L_0203c658
L_0203c63c:
    add r2, r5, #0x8
    ldr r1, [r2, #0x0]
    mov r0, r5
    bic r1, r1, #0x20
    str r1, [r2, #0x0]
    ldr r1, [r5, #0xc]
    blx r1
L_0203c658:
    ldr r0, [r5, #0x0]
    add r0, r0, #0x3
    str r0, [r5, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
