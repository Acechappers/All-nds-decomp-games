/* compiler: 2.0/sp1p5  */
/* func_0206ab44 from goldeneye-rogue-agent/src/auto/func_0206ab44.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0202f078();
extern void func_0202f4a0();
extern char data_020dbae4[];
extern char data_020dbaec[];
extern char data_020dbb18[];
extern char data_020dbb1c[];
// clang-format off
asm void func_0206abcc(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0xc
    mov r2, #0x0
    add r1, sp, #0x4
    mov r3, r2
    str r2, [sp, #0x4]
    mov ip, #0x10
    str ip, [sp, #0x0]
    bl func_0202f4a0
    ldr r1, =data_020dbb18
    cmp r0, #0x0
    str r0, [r1, #0x0]
    addeq sp, sp, #0xc
    ldmeqfd sp!, {lr}
    bxeq lr
    ldr r1, [r0, #0x0]
    cmp r1, #0x1
    beq L_0206abac
    mov r1, #0x0
    bl func_0202f078
    ldr r0, =data_020dbb18
    mov r1, #0x0
    str r1, [r0, #0x0]
    add sp, sp, #0xc
    ldmfd sp!, {lr}
    bx lr
L_0206abac:
    ldr r1, [sp, #0x4]
    add r3, r0, #0x8
    cmp r1, #0x0
    beq L_0206abc8
    ldr r1, [r0, #0x4]
    movs r1, r1, lsl #0x3
    bne L_0206abcc
L_0206abc8:
    mov r3, #0x0
L_0206abcc:
    ldr r1, =data_020dbb1c
    ldr r2, =data_020dbae4
    str r3, [r1, #0x0]
    ldr r0, [r0, #0x4]
    ldr ip, [sp, #0x4]
    mov r3, #0x1
    ldr r1, =data_020dbaec
    sub ip, ip, r0, lsl #0x3
    swpb r0, r3, [r2]
    swpb r0, r3, [r1]
    str ip, [sp, #0x4]
    add sp, sp, #0xc
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
