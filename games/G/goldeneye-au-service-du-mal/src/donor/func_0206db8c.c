/* compiler: 2.0/sp1p5  */
/* func_0206db60 from goldeneye-rogue-agent/src/auto/func_0206db60.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0206fb20();
extern void func_02008968();
extern void func_02011b1c();
extern void func_02016cbc();
extern void func_02016e08();
extern void func_0206fb98();
extern void func_0209372c();
extern void func_020937a0();
extern void func_02093c0c();
extern void func_02093e68();
extern void func_020943b8();
extern void func_020945bc();
extern void func_02094b44();
extern char data_020dbc5c[];
extern char data_020dbc64[];
extern char data_020dbc7c[];
extern char data_020dbd48[];
extern char data_020dbd4a[];
extern char data_020dbe08[];
extern char data_020dbe10[];
extern char func_0206f7dc[];
// clang-format off
asm void func_0206db8c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_020dbc7c
    mov r11, #0x1
    bl func_02016e08
    ldr r2, =data_020dbd48
    and r0, r0, #0xff
    ldrb r1, [r2, #0x1]
    and r3, r0, #0xf
    ldr r0, =data_020dbd4a
    bic r4, r1, #0xf
    ldr r1, =data_020dbc7c
    orr r3, r4, r3
    add r4, r2, #0x1
    mov r2, #0xa
    swpb r3, r3, [r4]
    bl func_02016cbc
    bl func_0209372c
    cmp r0, #0x0
    beq L_0206dc90
    ldr lr, =data_020dbc64
    ldr r4, =data_020dbe08
    ldrb r10, [lr, #0x0]
    ldrb r5, [lr, #0x1]
    add ip, r4, #0x1
    ldrb r9, [lr, #0x2]
    add r0, r4, #0x2
    ldrb r8, [lr, #0x3]
    add r1, r4, #0x3
    ldrb r7, [lr, #0x4]
    add r2, r4, #0x4
    ldrb r6, [lr, #0x5]
    add r3, r4, #0x5
    swpb r5, r5, [ip]
    ldrb r5, [lr, #0x6]
    add ip, r4, #0x6
    swpb r9, r9, [r0]
    ldrb r9, [lr, #0x7]
    add r0, r4, #0x7
    swpb r10, r10, [r4]
    swpb r4, r8, [r1]
    swpb r1, r7, [r2]
    swpb r1, r6, [r3]
    swpb r1, r5, [ip]
    swpb r1, r9, [r0]
    ldr r2, =data_020dbd48
    ldr r1, =data_020dbe10
    mov r3, #0x0
L_0206dc20:
    ldrb r4, [r2, #0x0]
    add r5, r1, #0x1
    add r0, r2, #0x2
    swpb r4, r4, [r1]
    add r7, r1, #0x2
    ldrb r4, [r2, #0x1]
    mov r6, #0x5
    swpb r4, r4, [r5]
L_0206dc40:
    ldrb r4, [r0], #0x1
    ldrb r5, [r0], #0x1
    subs r6, r6, #0x1
    swpb r4, r4, [r7]
    add r7, r7, #0x1
    swpb r4, r5, [r7]
    add r7, r7, #0x1
    bne L_0206dc40
    add r3, r3, #0x1
    cmp r3, #0x8
    add r2, r2, #0xc
    add r1, r1, #0xc
    blt L_0206dc20
    ldr r5, =data_020dbe08
    mov r4, #0x70
L_0206dc7c:
    mov r0, r5
    mov r1, r4
    bl func_02094b44
    cmp r0, #0x0
    beq L_0206dc7c
L_0206dc90:
    bl func_0209372c
    cmp r0, #0x0
    beq L_0206dd7c
    ldr r4, =data_020dbc64
    ldr lr, =data_020dbe08
    ldrb r10, [r4, #0x0]
    ldrb r5, [r4, #0x1]
    add ip, lr, #0x1
    ldrb r9, [r4, #0x2]
    add r0, lr, #0x2
    ldrb r8, [r4, #0x3]
    add r1, lr, #0x3
    ldrb r7, [r4, #0x4]
    add r2, lr, #0x4
    ldrb r6, [r4, #0x5]
    add r3, lr, #0x5
    swpb r5, r5, [ip]
    ldrb r5, [r4, #0x6]
    add ip, lr, #0x6
    swpb r9, r9, [r0]
    ldrb r4, [r4, #0x7]
    add r0, lr, #0x7
    swpb r9, r10, [lr]
    swpb r8, r8, [r1]
    swpb r1, r7, [r2]
    swpb r1, r6, [r3]
    swpb r1, r5, [ip]
    swpb r1, r4, [r0]
    ldr r2, =data_020dbd48
    ldr r1, =data_020dbe10
    mov r3, #0x0
L_0206dd0c:
    ldrb r4, [r2, #0x0]
    add r5, r1, #0x1
    add r0, r2, #0x2
    swpb r4, r4, [r1]
    add r7, r1, #0x2
    ldrb r4, [r2, #0x1]
    mov r6, #0x5
    swpb r4, r4, [r5]
L_0206dd2c:
    ldrb r4, [r0], #0x1
    ldrb r5, [r0], #0x1
    subs r6, r6, #0x1
    swpb r4, r4, [r7]
    add r7, r7, #0x1
    swpb r4, r5, [r7]
    add r7, r7, #0x1
    bne L_0206dd2c
    add r3, r3, #0x1
    cmp r3, #0x8
    add r2, r2, #0xc
    add r1, r1, #0xc
    blt L_0206dd0c
    ldr r5, =data_020dbe08
    mov r4, #0x70
L_0206dd68:
    mov r0, r5
    mov r1, r4
    bl func_02094b44
    cmp r0, #0x0
    beq L_0206dd68
L_0206dd7c:
    bl func_020945bc
    cmp r0, #0x0
    beq L_0206ddb0
    mov r0, #0x7
    bl func_020937a0
    cmp r0, #0x0
    beq L_0206dda4
    bl func_020943b8
    mov r11, r0
    b L_0206ddb0
L_0206dda4:
    bl func_02093c0c
    mov r0, #0x1
    bl func_020937a0
L_0206ddb0:
    ldr r1, =data_020dbc5c
    add r0, sp, #0x0
    ldrh r4, [r1, #0x0]
    bl func_02011b1c
    ldr r1, [sp, #0x0]
    ldr r0, [sp, #0x4]
    mov r1, r1, lsl #0xc
    ldr r2, [sp, #0x8]
    orr r0, r1, r0, lsl #0x6
    orr r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bic r0, r0, #0x8000
    mov r0, r0, lsl #0x10
    orr r1, r4, r0, lsr #0x10
    mov r2, r11
    mov r0, #0x0
    bl func_02093e68
    cmp r0, #0x0
    beq L_0206de2c
    mov r0, #0x4
    bl func_020937a0
    cmp r0, #0x0
    bne L_0206de3c
    bl func_02093c0c
    mov r0, #0x1
    bl func_020937a0
    add sp, sp, #0xc
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_0206de2c:
    add sp, sp, #0xc
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_0206de3c:
    bl func_0206fb98
    bl func_0206fb20
    ldr r1, =func_0206f7dc
    mov r0, #0x1
    bl func_02008968
    mov r0, #0x1
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
