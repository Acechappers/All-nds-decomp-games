/* compiler: 2.0/sp1p5  */
/* func_02001970 from goldeneye-rogue-agent/src/auto/func_02001970.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0204e778();
extern void func_02091970();
extern char data_020bc860[];
extern char data_020df294[];
extern char data_020df2a0[];
extern char data_020df2a4[];
extern char data_020df2a8[];
extern char data_020df2c4[];
extern char data_020df2d8[];
// clang-format off
asm void func_02001970(void) {
    stmfd sp!, {r4, lr}
    ldr r2, =data_020df2d8
    ldrb r1, [r2, #0x0]
    cmp r1, #0x0
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    ldr r1, =data_020df2a0
    ldr r1, [r1, #0x0]
    cmp r1, #0x0
    beq L_020019bc
    ldr r1, =data_020df2c4
    ldr r2, [r1, #0x0]
    subs r0, r2, r0
    str r0, [r1, #0x0]
    ldrmi r0, =data_020df2a4
    movmi r1, #0x0
    strmi r1, [r0, #0x0]
    ldmfd sp!, {r4, lr}
    bx lr
L_020019bc:
    ldr r0, =data_020bc860
    ldrb r0, [r0, #0x5]
    cmp r0, #0x0
    beq L_02001a04
    ldr r0, =data_020df2a8
    ldr r1, [r2, #0x4]
    ldr r0, [r0, #0x0]
    sub r1, r1, r0
    cmp r1, #0x0
    movle r1, #0x0
    ldr r0, =data_020df2d8
    cmp r1, #0x0
    str r1, [r0, #0x4]
    ldreq r1, =data_020df294
    moveq r2, #0x0
    ldreq r0, =data_020df2a4
    streq r2, [r1, #0x0]
    streq r2, [r0, #0x0]
L_02001a04:
    ldr r0, =data_020bc860
    ldrb r0, [r0, #0x7]
    cmp r0, #0x0
    beq L_02001a4c
    mov r0, #0x0
    bl func_02091970
    ldr r1, =data_020bc860
    ldrb r1, [r1, #0x7]
    cmp r0, r1
    blt L_02001a4c
    ldr r2, =data_020df294
    mov ip, #0x1
    ldr r1, =data_020df2a0
    ldr r3, =0x1e8480
    ldr r0, =data_020df2c4
    str ip, [r2, #0x0]
    str ip, [r1, #0x0]
    str r3, [r0, #0x0]
L_02001a4c:
    ldr r0, =data_020bc860
    ldrb r4, [r0, #0x4]
    cmp r4, #0x2
    beq L_02001a64
    cmp r4, #0x9
    bne L_02001a98
L_02001a64:
    ldr r0, =data_020df2d8
    ldrh r0, [r0, #0x2]
    cmp r0, #0x0
    bne L_02001a98
    ldr r2, =data_020df294
    mov lr, #0x0
    ldr r1, =data_020df2a0
    mov ip, #0x1
    ldr r3, =0x1e8480
    ldr r0, =data_020df2c4
    str lr, [r2, #0x0]
    str ip, [r1, #0x0]
    str r3, [r0, #0x0]
L_02001a98:
    cmp r4, #0x1
    ldmnefd sp!, {r4, lr}
    bxne lr
    ldr r0, =data_020df2d8
    ldrb r1, [r0, #0x1]
    cmp r1, #0x0
    ldmnefd sp!, {r4, lr}
    bxne lr
    add r1, r0, #0x1
    mov r0, #0x1
    swpb r0, r0, [r1]
    bl func_0204e778
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
