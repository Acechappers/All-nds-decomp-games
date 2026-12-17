/* compiler: 2.0/sp1p5  */
/* func_02037178 from goldeneye-rogue-agent/src/auto/func_02037178.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200c82c();
extern void func_02036ff8();
extern void func_020403ec();
extern void func_02040404();
extern void func_02040474();
extern char data_020c5104[];
extern char data_020c5110[];
extern char data_020c511c[];
// clang-format off
asm void func_02037160(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    ldr r5, =data_020c511c
    mov r3, #0x1c
    mov r7, r0
    ldr r4, [r7, #0x0]
    mla r5, r1, r3, r5
    mov r6, r2
    cmp r4, #0x0
    beq L_020371b0
    cmp r4, #0x0
    movne r0, #0x0
    strne r0, [r4, #0x0]
    strne r0, [r7, #0x0]
L_020371b0:
    ldrh r1, [r5, #0x8]
    ldr r0, [r5, #0x18]
    cmp r1, r0
    blo L_02037208
    mov r0, r5
    mov r1, #0x0
    bl func_020403ec
    movs r4, r0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldrb r0, [r4, #0x3d]
    cmp r6, r0
    addlt sp, sp, #0x4
    movlt r0, #0x0
    ldmltfd sp!, {r4, r5, r6, r7, lr}
    bxlt lr
    ldrb r0, [r4, #0x3c]
    bl func_0200c82c
    mov r0, r4
    bl func_02036ff8
L_02037208:
    ldr r0, =data_020c5104
    mov r1, #0x0
    bl func_020403ec
    movs r4, r0
    bne L_0203724c
    ldr r0, =data_020c5110
    mov r1, #0x0
    bl func_020403ec
    mov r4, r0
    ldrb r0, [r4, #0x3d]
    cmp r6, r0
    movlt r4, #0x0
    blt L_020372a4
    ldrb r0, [r4, #0x3c]
    bl func_0200c82c
    mov r0, r4
    bl func_02036ff8
L_0203724c:
    ldr r0, =data_020c5104
    mov r1, r4
    bl func_02040404
    add r3, r4, #0x3d
    swpb r2, r6, [r3]
    ldr r0, =data_020c5110
    mov r1, #0x0
    bl func_020403ec
    movs r1, r0
    beq L_02037298
    ldr r6, =data_020c5110
L_02037278:
    ldrb r2, [r4, #0x3d]
    ldrb r0, [r1, #0x3d]
    cmp r2, r0
    blo L_02037298
    mov r0, r6
    bl func_020403ec
    movs r1, r0
    bne L_02037278
L_02037298:
    ldr r0, =data_020c5110
    mov r2, r4
    bl func_02040474
L_020372a4:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    moveq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r0, r5
    mov r1, #0x0
    bl func_020403ec
    movs r1, r0
    beq L_020372ec
L_020372cc:
    ldrb r2, [r4, #0x3d]
    ldrb r0, [r1, #0x3d]
    cmp r2, r0
    blo L_020372ec
    mov r0, r5
    bl func_020403ec
    movs r1, r0
    bne L_020372cc
L_020372ec:
    mov r0, r5
    mov r2, r4
    bl func_02040474
    str r5, [r4, #0x4]
    str r7, [r4, #0x0]
    mov r0, r4
    str r4, [r7, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
