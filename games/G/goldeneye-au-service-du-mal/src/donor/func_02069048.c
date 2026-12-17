/* compiler: 2.0/sp1p5  */
/* func_02068fc0 from goldeneye-rogue-agent/src/auto/func_02068fc0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020311b8();
extern void func_02032690();
extern void func_0206608c();
extern void func_020684c4();
extern void func_02068578();
extern void func_02068930();
extern void ip();
extern void r1();
extern void r4();
// clang-format off
asm void func_02069048(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x8
    movs r7, r1
    mov r8, r0
    mov r6, r2
    mov r5, r3
    ldr r4, [sp, #0x20]
    beq L_02068ff4
    cmp r7, #0x2
    beq L_020690ac
    cmp r7, #0x3
    beq L_020691cc
    b L_020691f8
L_02068ff4:
    ldrsh r1, [r8, #0xae]
    cmp r1, #0x0
    beq L_0206909c
    ldr r1, [r8, #0x10]
    ands r1, r1, #0x100
    bne L_0206909c
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x18]
    blx r1
    add r0, r8, #0x400
    ldrh r0, [r0, #0xbc]
    ands r0, r0, #0x10
    bne L_0206905c
    ldr r1, [r8, #0x4c8]
    cmp r1, #0x0
    beq L_02069040
    mov r0, r8
    mov r2, #0x1
    bl func_02068930
L_02069040:
    ldr r1, [r8, #0x4c4]
    cmp r1, #0x0
    beq L_0206908c
    mov r0, r8
    mvn r2, #0x0
    bl func_02068930
    b L_0206908c
L_0206905c:
    ldr r1, [r8, #0x4c8]
    cmp r1, #0x0
    beq L_02069074
    mov r0, r8
    mov r2, #0x1
    bl func_02068578
L_02069074:
    ldr r1, [r8, #0x4c4]
    cmp r1, #0x0
    beq L_0206908c
    mov r0, r8
    mvn r2, #0x0
    bl func_02068578
L_0206908c:
    add sp, sp, #0x8
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_0206909c:
    add sp, sp, #0x8
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020690ac:
    str r4, [sp, #0x0]
    bl func_020311b8
    ldr r0, [r8, #0x4c8]
    cmp r0, #0x0
    beq L_020690f0
    str r4, [sp, #0x0]
    ldr ip, [r0, #0x0]
    mov r1, r7
    ldr ip, [ip, #0x8]
    mov r2, r6
    mov r3, r5
    blx ip
    ldr r0, [r8, #0x4c8]
    add r1, r0, #0x10
    ldr r0, [r1, #0x0]
    bic r0, r0, #0x1
    str r0, [r1, #0x0]
L_020690f0:
    ldr r0, [r8, #0x4c4]
    cmp r0, #0x0
    beq L_0206912c
    str r4, [sp, #0x0]
    ldr r4, [r0, #0x0]
    mov r1, r7
    ldr r4, [r4, #0x8]
    mov r2, r6
    mov r3, r5
    blx r4
    ldr r0, [r8, #0x4c8]
    add r1, r0, #0x10
    ldr r0, [r1, #0x0]
    bic r0, r0, #0x1
    str r0, [r1, #0x0]
L_0206912c:
    ldrsh r1, [r8, #0xae]
    cmp r1, #0x1
    bne L_02069174
    add r2, r8, #0x400
    ldrh r0, [r2, #0xbc]
    ands r0, r0, #0x2
    bne L_02069174
    ldr r1, =0x4bc
    mov r0, r8
    add r4, r8, r1
    ldrh r1, [r4, #0x0]
    mov r3, #0x1
    orr r1, r1, #0x2
    strh r1, [r4, #0x0]
    ldrh r2, [r2, #0xbe]
    ldr r1, [r8, #0x4b8]
    bl func_020684c4
    b L_020691bc
L_02069174:
    cmp r1, #0x0
    bne L_020691bc
    add r0, r8, #0x400
    ldrh r0, [r0, #0xbc]
    ands r0, r0, #0x2
    beq L_020691bc
    ldr r0, =0x4bc
    add r1, r8, r0
    ldrh r0, [r1, #0x0]
    bic r0, r0, #0x2
    strh r0, [r1, #0x0]
    ldr r0, [r8, #0x4b8]
    cmp r0, #0x0
    beq L_020691bc
    add r2, r0, #0x11
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_02032690
L_020691bc:
    add sp, sp, #0x8
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020691cc:
    ldrsh r1, [r8, #0xae]
    cmp r1, #0x0
    addeq sp, sp, #0x8
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    mov r1, r6
    bl func_0206608c
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020691f8:
    str r4, [sp, #0x0]
    bl func_020311b8
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
