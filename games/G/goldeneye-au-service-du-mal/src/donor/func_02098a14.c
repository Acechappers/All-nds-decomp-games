/* compiler: 2.0/sp1p5  */
/* func_02098584 from goldeneye-rogue-agent/src/auto/func_02098584.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02008a18();
extern void func_0200c104();
extern void func_02011cb8();
extern void func_02011cc8();
extern void func_02012264();
extern void func_0201d274();
extern void func_0201da2c();
extern void func_0201dc24();
extern void func_0201e0b4();
extern char data_020e15e0[];
extern char data_020e15e4[];
extern char data_020e15e8[];
extern char data_020e15ec[];
extern char data_020e15f0[];
// clang-format off
asm void func_02098a14(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x8
    ldr r3, =data_020e15ec
    mov r5, r0
    ldr r0, [r3, #0x0]
    mov r4, r1
    mov r6, r2
    cmp r0, #0x0
    bne L_02098640
    bl func_02008a18
    ldr r1, =data_020e15e0
    strh r0, [r1, #0x0]
    ldrh r0, [r1, #0x0]
    bl func_02011cc8
    mov r3, #0x0
    str r3, [sp, #0x0]
    mov r1, r4
    mov r2, r6
    mov r0, r5, lsl #0x7
    str r3, [sp, #0x4]
    bl func_02012264
    ldr r1, =data_020e15e0
    mov r6, r0
    ldrh r0, [r1, #0x0]
    bl func_02011cb8
    cmp r6, #0x0
    beq L_020986ac
    ldr r0, =data_020e15e8
    mov r1, #0x1
    ldr r2, [r0, #0x0]
    orr r1, r2, r1, lsl r5
    str r1, [r0, #0x0]
    ldrb r0, [r4, #0x4]
    bl func_0201dc24
    ldr r1, =0x40e00000
    bl func_0201d274
    mov r1, r0
    ldr r0, =0x42c80000
    bl func_0201e0b4
    bl func_0201da2c
    ldr r1, =data_020e15f0
    add sp, sp, #0x8
    add r1, r1, r5
    swpb r0, r0, [r1]
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_02098640:
    ldr r0, =data_020e15e4
    ldr r1, [r0, #0x0]
    cmp r1, #0x0
    beq L_020986ac
    mov r0, r4
    add r1, r1, r5, lsl #0x7
    bl func_0200c104
    ldr r0, =data_020e15e8
    mov r1, #0x1
    ldr r2, [r0, #0x0]
    orr r1, r2, r1, lsl r5
    str r1, [r0, #0x0]
    ldrb r0, [r4, #0x4]
    bl func_0201dc24
    ldr r1, =0x40e00000
    bl func_0201d274
    mov r1, r0
    ldr r0, =0x42c80000
    bl func_0201e0b4
    bl func_0201da2c
    ldr r1, =data_020e15f0
    add sp, sp, #0x8
    add r1, r1, r5
    swpb r0, r0, [r1]
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_020986ac:
    mov r0, #0x0
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
