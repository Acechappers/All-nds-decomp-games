/* compiler: 2.0/sp1p5  */
/* func_020987d4 from goldeneye-rogue-agent/src/auto/func_020987d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02008a18();
extern void func_02011cb8();
extern void func_02011cc8();
extern void func_02012194();
extern void func_02012338();
extern void func_02012670();
extern void func_0201d274();
extern void func_0201da2c();
extern void func_0201dc24();
extern void func_0201e0b4();
extern void func_0202f0b8();
extern char data_020be5c0[];
extern char data_020e15e0[];
extern char data_020e15e4[];
extern char data_020e15e8[];
extern char data_020e15ec[];
extern char data_020e15f0[];
// clang-format off
asm void func_02098c64(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x14
    ldr r0, =0x27ffc40
    ldrh r0, [r0, #0x0]
    cmp r0, #0x2
    beq L_020988e8
    bl func_02012670
    bl func_02008a18
    ldr r1, =data_020e15e0
    strh r0, [r1, #0x0]
    ldr r0, =0x901
    bl func_02012194
    ldr r0, =data_020e15e0
    ldrh r0, [r0, #0x0]
    bl func_02011cc8
    mov r10, #0x0
    ldr r8, =data_020e15f0
    mov r9, r10
    ldr r4, =data_020e15e8
    ldr r11, =data_020be5c0
    mov r7, r10
    mov r5, #0x1
    mov r6, #0x8
L_02098830:
    str r7, [sp, #0x0]
    mov r0, r9
    add r1, sp, #0x8
    mov r2, r6
    mov r3, r7
    str r7, [sp, #0x4]
    bl func_02012338
    cmp r0, #0x0
    bne L_0209887c
    ldr r3, =data_020e15ec
    mov r4, #0x1
    mov r0, #0x200
    mov r1, #0x4
    mov r2, #0x0
    str r4, [r3, #0x0]
    bl func_0202f0b8
    ldr r1, =data_020e15e4
    str r0, [r1, #0x0]
    b L_020988d0
L_0209887c:
    ldr r1, [sp, #0x8]
    ldr r0, [r11, #0x0]
    cmp r1, r0
    bne L_020988bc
    ldr r1, [r4, #0x0]
    ldrb r0, [sp, #0xc]
    orr r1, r1, r5, lsl r10
    str r1, [r4, #0x0]
    bl func_0201dc24
    ldr r1, =0x40e00000
    bl func_0201d274
    mov r1, r0
    ldr r0, =0x42c80000
    bl func_0201e0b4
    bl func_0201da2c
    swpb r0, r0, [r8]
L_020988bc:
    add r10, r10, #0x1
    cmp r10, #0x4
    add r9, r9, #0x80
    add r8, r8, #0x1
    blt L_02098830
L_020988d0:
    ldr r0, =data_020e15e0
    ldrh r0, [r0, #0x0]
    bl func_02011cb8
    add sp, sp, #0x14
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020988e8:
    ldr r0, =data_020e15ec
    mov r1, #0x1
    str r1, [r0, #0x0]
    add sp, sp, #0x14
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
