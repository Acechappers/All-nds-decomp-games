/* compiler: 2.0/sp1p5  */
/* func_020522c0 from goldeneye-rogue-agent/src/auto/func_020522c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020311b8();
extern void func_02031cc0();
extern void func_02031d24();
extern void func_02031d94();
extern void func_02031e6c();
extern void func_02032690();
extern void func_02032708();
extern void func_02032dc8();
extern void func_02033034();
extern void func_020406b4();
extern void func_02050e10();
extern void func_020acb44();
extern void func_020ace8c();
extern char data_020d0f08[];
// clang-format off
asm void func_020522a8(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x10
    movs r6, r1
    mov r7, r0
    mov r5, r2
    mov r4, r3
    beq L_020522f0
    cmp r6, #0x2
    beq L_0205233c
    cmp r6, #0x3
    beq L_02052484
    b L_020524d0
L_020522f0:
    ldrsh r0, [r7, #0xae]
    cmp r0, #0x0
    beq L_020524d0
    ldr r0, =data_020d0f08
    ldr r0, [r0, #0x0]
    ands r0, r0, #0x1
    beq L_0205231c
    ldr r0, [r7, #0x100]
    cmp r0, #0x0
    beq L_0205231c
    bl func_02032dc8
L_0205231c:
    ldr r0, =data_020d0f08
    ldr r0, [r0, #0x0]
    ands r0, r0, #0x8
    bne L_020524d0
    add sp, sp, #0x10
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_0205233c:
    cmp r4, #0x0
    beq L_020523f4
    ldr r4, [r7, #0x104]
    cmp r4, #0x0
    addne sp, sp, #0x10
    movne r0, #0x1
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    ldr r4, [sp, #0x28]
    str r4, [sp, #0x0]
    bl func_020311b8
    ldrsh r0, [r7, #0xae]
    cmp r0, #0x1
    bne L_02052474
    bl func_02050e10
    movs r4, r0
    beq L_020523a8
    ldr r0, [r4, #0x0]
    cmp r0, #0x0
    beq L_020523a8
    ldr r0, [r7, #0xa4]
    ldr r0, [r0, #0x14]
    bl func_020406b4
    movs r1, r0
    beq L_020523a8
    mov r0, r4
    bl func_020ace8c
L_020523a8:
    ldr r0, [r7, #0x100]
    cmp r0, #0x0
    beq L_020523c0
    bl func_02031e6c
    ldr r0, [r7, #0x100]
    bl func_02031d24
L_020523c0:
    add r0, r7, #0xe4
    mov r1, #0x0
    bl func_02032708
    cmp r0, #0x0
    beq L_02052474
    add r1, r7, #0xf5
    mov r0, #0x4
    swpb r0, r0, [r1]
    add r1, r7, #0xf4
    ldrb r0, [r1, #0x0]
    orr r0, r0, #0x1
    swpb r0, r0, [r1]
    b L_02052474
L_020523f4:
    ldrsh r0, [r7, #0xae]
    cmp r0, #0x1
    bne L_02052458
    ldr r0, [r7, #0x100]
    bl func_02031d94
    ldr r0, [r7, #0x100]
    bl func_02031cc0
    add r2, r7, #0xf5
    mov r1, #0x1
    swpb r1, r1, [r2]
    add r0, r7, #0xe4
    bl func_02032690
    bl func_02050e10
    movs r8, r0
    beq L_02052458
    ldr r0, [r8, #0x0]
    cmp r0, #0x0
    beq L_02052458
    ldr r0, [r7, #0xa4]
    ldr r0, [r0, #0x14]
    bl func_020406b4
    movs r1, r0
    beq L_02052458
    mov r0, r8
    bl func_020acb44
L_02052458:
    ldr ip, [sp, #0x28]
    mov r0, r7
    mov r1, r6
    mov r2, r5
    mov r3, r4
    str ip, [sp, #0x0]
    bl func_020311b8
L_02052474:
    add sp, sp, #0x10
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02052484:
    ldr r0, [r7, #0x100]
    cmp r0, #0x0
    beq L_020524d0
    ldrsh r1, [r0, #0x1a]
    cmp r1, #0x0
    beq L_020524d0
    add r1, r5, #0xc
    str r1, [sp, #0x0]
    add r1, r5, #0x18
    str r1, [sp, #0x4]
    ldr r4, [r5, #0x40]
    mov r3, r5
    add r1, r5, #0x28
    add r2, r5, #0x34
    str r4, [sp, #0x8]
    bl func_02033034
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020524d0:
    ldr ip, [sp, #0x28]
    mov r0, r7
    mov r1, r6
    mov r2, r5
    mov r3, r4
    str ip, [sp, #0x0]
    bl func_020311b8
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
