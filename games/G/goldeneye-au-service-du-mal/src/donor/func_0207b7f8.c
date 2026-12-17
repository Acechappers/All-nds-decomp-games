/* compiler: 2.0/sp1p5  */
/* func_0207b6ec from goldeneye-rogue-agent/src/auto/func_0207b6ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0206ebec();
extern void func_02074488();
extern char data_020bc850[];
extern char data_020bc9d8[];
extern char data_020bcef1[];
extern char data_020ddbcc[];
// clang-format off
asm void func_0207b7f8(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =0x4f44
    cmp r1, r0
    bgt L_0207b718
    cmp r1, r0
    bge L_0207b790
    ldr r0, =0x4453
    cmp r1, r0
    beq L_0207b750
    b L_0207b7c0
L_0207b718:
    ldr r0, =0x5354
    cmp r1, r0
    bgt L_0207b730
    cmp r1, r0
    beq L_0207b740
    b L_0207b7c0
L_0207b730:
    ldr r0, =0x5754
    cmp r1, r0
    beq L_0207b760
    b L_0207b7c0
L_0207b740:
    ldr r0, =data_020ddbcc
    mov r1, #0x0
    str r1, [r0, #0x0]
    b L_0207b7d0
L_0207b750:
    ldr r0, =data_020ddbcc
    mov r1, #0x1
    str r1, [r0, #0x0]
    b L_0207b7d0
L_0207b760:
    ldr r2, =data_020bc850
    mov r3, #0x0
    add r1, r2, #0x5
    swpb r0, r3, [r1]
    ldr r1, =data_020bc9d8
    ldrb r0, [r2, #0x5]
    ldr r2, =data_020ddbcc
    mov ip, #0x2
    str ip, [r2, #0x0]
    str r3, [r1, #0x8]
    bl func_0206ebec
    b L_0207b7d0
L_0207b790:
    ldr r2, =data_020bc850
    mov r3, #0x0
    add r1, r2, #0x5
    swpb r0, r3, [r1]
    ldr r1, =data_020bc9d8
    ldrb r0, [r2, #0x5]
    ldr r2, =data_020ddbcc
    mov ip, #0x3
    str ip, [r2, #0x0]
    str r3, [r1, #0x8]
    bl func_0206ebec
    b L_0207b7d0
L_0207b7c0:
    add sp, sp, #0x4
    mov r0, #0x0
    ldmfd sp!, {lr}
    bx lr
L_0207b7d0:
    ldr r0, =data_020bcef1
    bl func_02074488
    mov r0, #0x0
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
