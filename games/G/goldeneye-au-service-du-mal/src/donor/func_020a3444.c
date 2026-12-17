/* compiler: 2.0/sp1p5  */
/* func_020a2fb4 from goldeneye-rogue-agent/src/auto/func_020a2fb4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02007bdc();
extern void func_0200a8f8();
extern char data_020bece4[];
extern char data_020e215c[];
extern char data_020e2160[];
extern char data_020e2164[];
extern char data_020e216c[];
// clang-format off
asm void func_020a3444(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    ldr ip, =data_020e2164
    ldr r3, =data_020bece4
    ldrb r4, [ip, #0x0]
    ldrb lr, [r3, #0x0]
    ldr r1, =data_020e2160
    ldr r2, =data_020e216c
    ldr r0, =data_020e215c
    bic r5, r4, #0x20
    orr r4, lr, #0x20
    ldrb lr, [r1, #0x0]
    ldr r2, [r2, #0x0]
    ldrb r1, [r0, #0x0]
    add r2, r2, lr, lsl #0x1
    swpb r0, r5, [ip]
    swpb r0, r4, [r3]
    add r5, r2, r1, lsl #0x6
    mov r4, #0x0
    mov r1, r4
    mov r2, r4
L_020a3008:
    mov r3, r2
L_020a300c:
    mov r0, r3, lsl #0x1
    add r3, r3, #0x1
    strh r1, [r5, r0]
    cmp r3, #0x8
    blt L_020a300c
    add r4, r4, #0x1
    cmp r4, #0x8
    add r5, r5, #0x40
    blt L_020a3008
    ldr r0, =data_020e216c
    mov r1, #0x600
    ldr r0, [r0, #0x0]
    bl func_0200a8f8
    ldr r0, =data_020e216c
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    mov r2, #0x600
    bl func_02007bdc
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
