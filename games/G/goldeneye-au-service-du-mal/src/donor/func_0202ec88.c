/* compiler: 2.0/sp1p5  */
/* func_0202eca0 from goldeneye-rogue-agent/src/auto/func_0202eca0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200695c();
extern void func_020069b8();
extern char data_020ba9c8[];
extern char data_020ba9cc[];
extern char data_020c3edc[];
extern char data_020c3ee0[];
extern char data_020c3ee4[];
extern char data_020c3ee8[];
extern char data_020c3eec[];
extern char data_020c3ef0[];
// clang-format off
asm void func_0202ec88(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x24
    mov r0, #0x0
    ldr r8, =data_020c3eec
    ldr r7, =data_020c3ee8
    ldr r6, =data_020c3ee4
    ldr r4, =data_020c3ef0
    ldr lr, =data_020c3edc
    ldr ip, =data_020c3ee0
    ldr r5, =data_020ba9cc
    mov r10, #0x20
    ldr r11, =data_020ba9c8
    mov r9, #0x1f
    mov r1, r0
    mov r2, r0
    mov r3, r0
    str r10, [r5, #0x0]
    str r0, [r8, #0x0]
    str r0, [r7, #0x0]
    str r0, [r6, #0x0]
    str r0, [r4, #0x0]
    str r0, [lr, #0x0]
    str r0, [ip, #0x0]
    str r9, [r11, #0x0]
    bl func_020069b8
    mov r3, r4
    ldr r1, =data_020c3edc
    ldr r4, =data_020c3ee0
    ldr r3, [r3, #0x0]
    ldr r1, [r1, #0x0]
    ldr r4, [r4, #0x0]
    orr r1, r3, r1, lsl #0x5
    mov r2, r11
    orr r1, r1, r4, lsl #0xa
    mov r1, r1, lsl #0x10
    ldr r3, [r2, #0x0]
    mov r1, r1, lsr #0x10
    orr r3, r1, r3, lsl #0x10
    ldr r2, =0x4000358
    mov r1, r5
    str r3, [r2, #0x0]
    mov r0, #0x0
    ldr r4, [r1, #0x0]
    add r3, sp, #0x0
    mov r5, r0
    mov r2, #0x7f
L_0202ed58:
    swpb r1, r0, [r3]
    add r0, r0, r4
    cmp r0, #0x7f
    add r5, r5, #0x1
    movhi r0, r2
    cmp r5, #0x20
    add r3, r3, #0x1
    blt L_0202ed58
    add r0, sp, #0x0
    bl func_0200695c
    add sp, sp, #0x24
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
