/* compiler: 2.0/sp1p5  */
/* func_020a3658 from goldeneye-rogue-agent/src/auto/func_020a3658.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02007bdc();
extern void func_02008078();
extern void func_0200a8f8();
extern void func_0200c070();
extern void func_0202ea94();
extern void func_0202f0b8();
extern char data_020b8630[];
extern char data_020bece4[];
extern char data_020e2164[];
extern char data_020e2168[];
extern char data_020e216c[];
extern char data_020e2174[];
// clang-format off
asm void func_020a3ae8(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    ldr r4, =data_020e2164
    mov r2, #0x0
    ldr ip, =data_020e2168
    ldr lr, =data_020bece4
    mov r5, #0xf
    mov r0, #0x600
    mov r1, #0x4
    swpb r3, r2, [r4]
    swpb r3, r5, [lr]
    swpb r3, r2, [ip]
    bl func_0202f0b8
    ldr r3, =data_020e216c
    mov r1, #0x0
    mov r2, #0x600
    str r0, [r3, #0x0]
    bl func_0200c070
    ldr ip, =data_020e2174
    mov lr, #0x0
    mov r5, #0x1
    mov r4, #0x100
    mov r2, lr
    mov r3, #0x1b
L_020a36b8:
    add r1, ip, #0x1
    swpb r0, r3, [r1]
    add r1, ip, #0x2
    swpb r0, r5, [r1]
    add lr, lr, #0x1
    strh r4, [ip, #0x4]
    add r1, ip, #0x3
    cmp lr, #0x4
    swpb r0, r2, [r1]
    add ip, ip, #0xc
    add r5, r5, #0x4
    add r4, r4, #0x20
    blt L_020a36b8
    ldr r0, =data_020e216c
    mov r1, #0x600
    ldr r0, [r0, #0x0]
    bl func_0200a8f8
    ldr r0, =data_020e216c
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    mov r2, #0x600
    bl func_02007bdc
    ldr r0, =data_020b8630
    mov r1, #0x8
    mov r2, #0x20
    bl func_02008078
    mov r0, #0x4
    bl func_0202ea94
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
