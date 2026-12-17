/* compiler: 2.0/sp1p5  */
/* func_0202edb4 from goldeneye-rogue-agent/src/auto/func_0202edb4.c (same code in another game of this workspace), reused by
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
asm void func_0202ed9c(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x20
    ldr ip, =data_020c3edc
    ldr r6, =data_020c3ef0
    str r1, [ip, #0x0]
    ldr r5, =data_020c3ee0
    ldr r4, =data_020ba9c8
    ldr lr, =data_020c3eec
    str r0, [r6, #0x0]
    ldr ip, =data_020c3ee8
    str r2, [r5, #0x0]
    ldr r1, =data_020c3ee4
    str r3, [r4, #0x0]
    ldr r3, [r1, #0x0]
    ldr r0, [lr, #0x0]
    ldr r2, [ip, #0x0]
    mov r1, #0x0
    bl func_020069b8
    ldr r1, =data_020c3edc
    mov r3, r6
    mov ip, r5
    mov r2, r4
    mov r0, #0x0
    ldr r3, [r3, #0x0]
    ldr r1, [r1, #0x0]
    ldr r4, [ip, #0x0]
    orr r1, r3, r1, lsl #0x5
    orr r1, r1, r4, lsl #0xa
    mov r1, r1, lsl #0x10
    ldr r3, [r2, #0x0]
    mov r1, r1, lsr #0x10
    orr r3, r1, r3, lsl #0x10
    ldr r2, =0x4000358
    ldr r1, =data_020ba9cc
    str r3, [r2, #0x0]
    ldr r4, [r1, #0x0]
    add r3, sp, #0x0
    mov r5, r0
    mov r2, #0x7f
L_0202ee50:
    swpb r1, r0, [r3]
    add r0, r0, r4
    cmp r0, #0x7f
    add r5, r5, #0x1
    movhi r0, r2
    cmp r5, #0x20
    add r3, r3, #0x1
    blt L_0202ee50
    add r0, sp, #0x0
    bl func_0200695c
    add sp, sp, #0x20
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
