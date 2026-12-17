/* compiler: 2.0/sp1p5  */
/* func_0207d09c from goldeneye-rogue-agent/src/auto/func_0207d09c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02016e24();
extern void func_0206a5bc();
extern void func_0206db18();
extern void func_0206deac();
extern void func_0206e9a4();
extern void func_0206eac8();
extern void func_0206ebec();
extern void func_0206f338();
extern void func_0206f464();
extern char data_020bc850[];
extern char data_020bc8e4[];
extern char data_020bc910[];
extern char data_020bc9d8[];
extern char data_020ddb8c[];
extern char data_020ddb90[];
// clang-format off
asm void func_0207d1a8(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    cmp r1, #0x10000
    bne L_0207d0d0
    ldr r1, =data_020bc850
    ldr r0, =data_020bc9d8
    ldrb r3, [r1, #0x5]
    ldrb r2, [r1, #0x6]
    ldrb r1, [r1, #0x7]
    str r3, [r0, #0x8]
    str r2, [r0, #0x14]
    str r1, [r0, #0x20]
    b L_0207d28c
L_0207d0d0:
    ldr r2, =0x4e44
    cmp r1, r2
    bgt L_0207d10c
    ldr r0, =0x4e43
    cmp r1, r0
    blt L_0207d0fc
    cmp r1, r0
    beq L_0207d28c
    cmp r1, r2
    beq L_0207d220
    b L_0207d28c
L_0207d0fc:
    ldr r0, =0x4b2b
    cmp r1, r0
    beq L_0207d194
    b L_0207d28c
L_0207d10c:
    ldr r0, =0x522b
    cmp r1, r0
    bgt L_0207d124
    cmp r1, r0
    beq L_0207d134
    b L_0207d28c
L_0207d124:
    ldr r0, =0x542b
    cmp r1, r0
    beq L_0207d164
    b L_0207d28c
L_0207d134:
    ldr r0, =data_020bc9d8
    ldr r1, [r0, #0x8]
    adds r1, r1, #0x1
    ldrmi r0, [r0, #0x4]
    submi r1, r0, #0x1
    ldr r0, =data_020bc9d8
    ldr r0, [r0, #0x4]
    cmp r1, r0
    ldr r0, =data_020bc9d8
    movge r1, #0x0
    str r1, [r0, #0x8]
    b L_0207d28c
L_0207d164:
    ldr r0, =data_020bc9d8
    ldr r1, [r0, #0x14]
    adds r1, r1, #0x1
    ldrmi r0, [r0, #0x10]
    submi r1, r0, #0x1
    ldr r0, =data_020bc9d8
    ldr r0, [r0, #0x10]
    cmp r1, r0
    ldr r0, =data_020bc9d8
    movge r1, #0x0
    str r1, [r0, #0x14]
    b L_0207d28c
L_0207d194:
    ldr r0, =data_020bc9d8
    ldr r0, [r0, #0x8]
    cmp r0, #0x2
    bne L_0207d1cc
    ldr r0, =data_020ddb8c
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x0]
    add r3, sp, #0x0
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a5bc
    b L_0207d28c
L_0207d1cc:
    ldr r0, =data_020ddb90
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x4]
    add r3, sp, #0x4
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a5bc
    ldr r0, =data_020bc9d8
    ldr r1, [r0, #0x20]
    adds r1, r1, #0x1
    ldrmi r0, [r0, #0x1c]
    submi r1, r0, #0x1
    ldr r0, =data_020bc9d8
    ldr r0, [r0, #0x1c]
    cmp r1, r0
    ldr r0, =data_020bc9d8
    movge r1, #0x0
    str r1, [r0, #0x20]
    b L_0207d28c
L_0207d220:
    ldr r2, =data_020bc9d8
    ldr r3, =data_020bc850
    ldr r0, [r2, #0x8]
    add r1, r3, #0x5
    swpb r0, r0, [r1]
    ldr r1, [r2, #0x14]
    ldrb r0, [r3, #0x5]
    ldr r4, [r2, #0x20]
    add r2, r3, #0x6
    add r3, r3, #0x7
    swpb r1, r1, [r2]
    swpb r1, r4, [r3]
    bl func_0206ebec
    ldr r0, =data_020bc9d8
    ldr r1, =data_020bc8e4
    ldr r0, [r0, #0x14]
    ldr r0, [r1, r0, lsl #0x2]
    bl func_02016e24
    and r0, r0, #0xff
    bl func_0206eac8
    ldr r0, =data_020bc9d8
    ldr r1, =data_020bc910
    ldr r0, [r0, #0x20]
    ldr r0, [r1, r0, lsl #0x2]
    bl func_02016e24
    and r0, r0, #0xff
    bl func_0206e9a4
L_0207d28c:
    bl func_0206deac
    ldr r4, =0xffff
    mov r7, r0
    cmp r7, r4
    beq L_0207d2d0
    mov r6, #0xff
    mov r5, #0x0
L_0207d2a8:
    mov r0, r7
    mov r1, r6
    bl func_0206f338
    mov r0, r7
    mov r1, r5
    bl func_0206f464
    bl func_0206deac
    mov r7, r0
    cmp r7, r4
    bne L_0207d2a8
L_0207d2d0:
    bl func_0206db18
    mov r0, #0x1
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
