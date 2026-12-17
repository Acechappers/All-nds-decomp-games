/* compiler: 2.0/sp1p5  */
/* func_0207de4c from goldeneye-rogue-agent/src/auto/func_0207de4c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0206a5bc();
extern void func_02072f5c();
extern void func_020adf8c();
extern char data_020bc828[];
extern char data_020bc95c[];
extern char data_020bd17c[];
extern char data_020ddb8c[];
extern char data_020ddb90[];
extern char data_020ddba8[];
extern char data_020ddbc0[];
extern char data_020ddde8[];
// clang-format off
asm void func_0207df58(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    cmp r1, #0x10000
    bne L_0207def8
    ldr r1, =data_020bc95c
    ldrb r3, [r0, #0x4]
    ldrb r1, [r1, #0x16]
    mov r4, #0x0
    ldr r0, [r0, #0xc]
    cmp r1, #0x0
    mvnne r4, #0x0
    mov ip, #0x0
    cmp r3, #0x0
    ble L_0207dea4
    ldr r1, =0x436b0e8f
L_0207de88:
    ldr r2, [r0, #0x0]
    cmp r2, r1
    beq L_0207dea8
    add ip, ip, #0x1
    cmp ip, r3
    add r0, r0, #0x14
    blt L_0207de88
L_0207dea4:
    mov r0, #0x0
L_0207dea8:
    cmp r0, #0x0
    beq L_0207dfd0
    ldrb r1, [r0, #0x13]
    cmp r1, r4
    beq L_0207dfd0
    add r2, r0, #0x13
    swpb r1, r4, [r2]
    ldr r1, =data_020ddbc0
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr ip, =data_020ddde8
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, ip
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072f5c
    b L_0207dfd0
L_0207def8:
    ldr r0, =0x4430
    cmp r1, r0
    blt L_0207dfd0
    ldr r2, =0x4433
    cmp r1, r2
    bgt L_0207dfd0
    ldr r0, =0xffffbbd0
    cmp r1, r2
    add r4, r1, r0
    bne L_0207df64
    ldr r0, =data_020bc95c
    ldrb r0, [r0, #0x16]
    cmp r0, #0x0
    bne L_0207df64
    ldr r0, =data_020ddb8c
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x0]
    add r3, sp, #0x0
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a5bc
    add sp, sp, #0x8
    mov r0, #0x1
    ldmfd sp!, {r4, lr}
    bx lr
L_0207df64:
    ldr r0, =data_020ddb90
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x4]
    add r3, sp, #0x4
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a5bc
    ldr r2, =data_020bd17c
    mov r0, #0x7
    mov r1, #0x2
    str r4, [r2, #0x0]
    bl func_020adf8c
    ldr r0, =data_020bc828
    mov r3, #0x3
    ldr r1, [r0, #0x0]
    mov r2, #0x4
    str r3, [r1, #0x4]
    ldr r1, [r0, #0x0]
    mov r3, #0xf
    str r2, [r1, #0x8]
    ldr r2, [r0, #0x0]
    ldr r1, =0x4078236
    ldr r0, =data_020ddba8
    str r3, [r2, #0x10]
    str r1, [r0, #0x0]
L_0207dfd0:
    mov r0, #0x1
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
