/* compiler: 2.0/sp1p5  */
/* func_0206df48 from goldeneye-rogue-agent/src/auto/func_0206df48.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200c070();
extern void func_020937a0();
extern void func_02093d48();
extern void func_02093fb8();
extern void func_020946ac();
extern void func_020948e0();
extern void func_02094c60();
extern char data_020dbc60[];
extern char data_020dbc64[];
extern char data_020dbc8c[];
extern char data_020dbd48[];
extern char func_0206e180[];
// clang-format off
asm void func_0206df74(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r0, =data_020dbc64
    mov r1, #0x0
    mov r2, #0x8
    bl func_0200c070
    ldr r0, =data_020dbd48
    mov r1, #0x0
    mov r2, #0x60
    bl func_0200c070
    ldr r0, =data_020dbc8c
    mov r1, #0x0
    mov r2, #0x30
    bl func_0200c070
    ldr r1, =data_020dbd48
    mov r3, #0x0
    mov r2, #0xff
L_0206df8c:
    add r3, r3, #0x1
    swpb r0, r2, [r1]
    cmp r3, #0x8
    add r1, r1, #0xc
    blt L_0206df8c
    ldr r1, =data_020dbc64
    swpb r0, r2, [r1]
    bl func_020946ac
    cmp r0, #0x0
    bne L_0206dfe0
    bl func_02093fb8
    cmp r0, #0x0
    moveq r0, #0x0
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    mov r0, #0x1
    bl func_020937a0
    cmp r0, #0x0
    moveq r0, #0x0
    ldmeqfd sp!, {r4, lr}
    bxeq lr
L_0206dfe0:
    mov r0, r4
    mov r1, #0x1e0
    mov r2, #0x36
    mov r3, #0x0
    bl func_020948e0
    ldr r0, =0x400042
    bl func_02094c60
    ldr r1, =data_020dbc60
    mov r2, #0x1
    ldr r0, =func_0206e180
    strh r2, [r1, #0x0]
    bl func_02093d48
    mov r0, #0x1
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
