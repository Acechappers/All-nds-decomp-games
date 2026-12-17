/* compiler: 2.0/sp1p5  */
/* func_020967f4 from goldeneye-rogue-agent/src/auto/func_020967f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02016924();
extern void func_0202f078();
extern void func_0202f0b8();
extern void func_02069a90();
extern char data_020b5f04[];
extern char data_020bd17c[];
extern char data_020be534[];
extern char data_020be578[];
extern char data_020be590[];
extern char data_020e1570[];
// clang-format off
asm void func_02096c84(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    ldrb r0, [r5, #0x54]
    cmp r0, #0x0
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
    ldr ip, =data_020be590
    cmp ip, #0x0
    moveq r0, #0x0
    beq L_0209688c
    ldr r0, =data_020be578
    mov r1, #0x0
    ldrsb r0, [r0, #0x18]
    cmp r0, #0x0
    beq L_02096874
    ldr r4, =data_020b5f04
    mov r2, #0x1f
L_02096840:
    mul r0, r1, r2
    ldrsb r3, [ip, #0x0]
    mov r1, r0
    cmp r3, #0x0
    blt L_02096860
    cmp r3, #0x80
    bge L_02096860
    ldrb r3, [r4, r3]
L_02096860:
    ldrsb r0, [ip, #0x1]!
    and r3, r3, #0xff
    add r1, r1, r3
    cmp r0, #0x0
    bne L_02096840
L_02096874:
    ldr r0, =0x80000001
    ldr r3, =0xffffffff
    umull r2, r0, r1, r0
    mov r0, r0, lsr #0x1f
    umull r0, r2, r3, r0
    sub r0, r1, r0
L_0209688c:
    bl func_02069a90
    ldr r1, =data_020bd17c
    strh r0, [r5, #0x6c]
    ldr r0, [r1, #0x0]
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_02096908
L_020968a8:
    b L_020968b8
    b L_020968cc
    b L_020968e0
    b L_020968f4
L_020968b8:
    ldr r1, =data_020be534
    ldr r0, =data_020e1570
    ldr r1, [r1, #0x0]
    str r1, [r0, #0x0]
    b L_02096918
L_020968cc:
    ldr r1, =data_020be534
    ldr r0, =data_020e1570
    ldr r1, [r1, #0x4]
    str r1, [r0, #0x0]
    b L_02096918
L_020968e0:
    ldr r1, =data_020be534
    ldr r0, =data_020e1570
    ldr r1, [r1, #0x8]
    str r1, [r0, #0x0]
    b L_02096918
L_020968f4:
    ldr r1, =data_020be534
    ldr r0, =data_020e1570
    ldr r1, [r1, #0xc]
    str r1, [r0, #0x0]
    b L_02096918
L_02096908:
    ldr r1, =data_020be534
    ldr r0, =data_020e1570
    ldr r1, [r1, #0x4]
    str r1, [r0, #0x0]
L_02096918:
    ldrb r1, [r5, #0x57]
    cmp r1, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldrb r0, [r5, #0x56]
    cmp r0, r1
    addlo sp, sp, #0x4
    ldmlofd sp!, {r4, r5, lr}
    bxlo lr
    ldr r0, [r5, #0x50]
    cmp r0, #0x0
    beq L_02096954
    mov r1, #0x0
    bl func_0202f078
L_02096954:
    ldrb r0, [r5, #0x56]
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    str r0, [r5, #0x50]
    ldrb r0, [r5, #0x56]
    mov r4, #0x0
    cmp r0, #0x0
    bls L_020969ac
L_02096978:
    bl func_02016924
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #0x1e
    ldr r2, [r5, #0x50]
    add r0, r1, r0, ror #0x1e
    add r0, r0, #0x1
    add r1, r2, r4
    swpb r0, r0, [r1]
    add r1, r4, #0x1
    ldrb r0, [r5, #0x56]
    and r4, r1, #0xff
    cmp r4, r0
    blo L_02096978
L_020969ac:
    add r1, r5, #0x54
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r0, =data_020e1570
    add ip, r5, #0x55
    ldr r0, [r0, #0x0]
    add r1, r5, #0x58
    str r0, [r5, #0x64]
    ldrb r0, [r5, #0x57]
    mov r4, #0x0
    add r2, r5, #0x59
    swpb r0, r0, [ip]
    ldr r3, =0x4c4b40
    ldrb r0, [ip, #0x0]
    sub r0, r0, #0x1
    swpb r0, r0, [ip]
    swpb r0, r4, [r1]
    swpb r0, r4, [r2]
    str r4, [r5, #0x5c]
    str r3, [r5, #0x60]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
