/* compiler: 2.0/sp1p5  */
/* func_020989a4 from goldeneye-rogue-agent/src/auto/func_020989a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02014974();
extern void func_0202f0b8();
extern void func_02031690();
extern void func_0203195c();
extern void func_020319ac();
extern void func_02031d24();
extern void func_02031e6c();
extern void func_02032438();
extern void func_0203249c();
extern void func_02032500();
extern void func_020325e4();
extern void func_02032708();
extern void func_0205d164();
extern void func_0205d238();
extern void func_0206e324();
extern char data_020bab28[];
extern char data_020be5ec[];
extern char data_020be5fd[];
extern char data_020be612[];
extern char data_020e15f8[];
extern char data_020e160c[];
extern char data_020e1620[];
// clang-format off
asm void func_02098e34(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x50
    mov r3, r1
    mov r6, r0
    mov r5, r2
    ldr r1, =0xb2acca1b
    add r0, sp, #0x0
    mov r2, r3
    bl func_0205d238
    ldr r0, =data_020e160c
    ldr r0, [r0, r5, lsl #0x2]
    cmp r0, #0x0
    bne L_02098a80
    ldr r1, =0x2e4bc914
    add r0, sp, #0x0
    bl func_0205d164
    movs r2, r0
    beq L_02098a80
    ldrsb r0, [r2, #0x0]
    cmp r0, #0x0
    beq L_02098a80
    ldr r1, =data_020be5ec
    add r0, sp, #0xc
    bl func_02014974
    add r0, sp, #0xc
    bl func_02032500
    cmp r0, #0x0
    beq L_02098a24
    add r0, sp, #0xc
    bl func_02032500
    mov r4, r0
    b L_02098a78
L_02098a24:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    movs r4, r0
    beq L_02098a78
    add r1, sp, #0xc
    bl func_0203249c
    ldr r0, =data_020bab28
    str r0, [r4, #0x0]
    bl func_0206e324
    cmp r0, #0x0
    beq L_02098a78
    mov r0, r4
    bl func_02031e6c
    mov r0, r4
    bl func_02031d24
    add r1, r4, #0x1c
    ldrh r0, [r1, #0x0]
    orr r0, r0, #0x8
    strh r0, [r1, #0x0]
L_02098a78:
    ldr r0, =data_020e160c
    str r4, [r0, r5, lsl #0x2]
L_02098a80:
    ldr r1, =data_020e160c
    mov r0, r6
    ldr r1, [r1, r5, lsl #0x2]
    bl func_020319ac
    ldr r0, =data_020e15f8
    ldr r0, [r0, r5, lsl #0x2]
    cmp r0, #0x0
    bne L_02098b10
    ldr r1, =0xc0b23b8
    add r0, sp, #0x0
    bl func_0205d164
    movs r2, r0
    beq L_02098b10
    ldrsb r0, [r2, #0x0]
    cmp r0, #0x0
    beq L_02098b10
    ldr r1, =data_020be5fd
    add r0, sp, #0xc
    bl func_02014974
    add r0, sp, #0xc
    bl func_02032500
    cmp r0, #0x0
    beq L_02098ae8
    add r0, sp, #0xc
    bl func_02032500
    b L_02098b08
L_02098ae8:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    cmp r0, #0x0
    beq L_02098b08
    add r1, sp, #0xc
    bl func_02032438
L_02098b08:
    ldr r1, =data_020e15f8
    str r0, [r1, r5, lsl #0x2]
L_02098b10:
    ldr r0, =data_020e15f8
    mov r2, r6
    ldr r1, [r0, r5, lsl #0x2]
    add r0, r6, #0xe4
    bl func_020325e4
    ldr r0, [r6, #0x11c]
    cmp r0, #0x0
    beq L_02098bc4
    ldr r0, =data_020e1620
    ldr r0, [r0, r5, lsl #0x2]
    cmp r0, #0x0
    bne L_02098bb0
    ldr r1, =0x89c4457b
    add r0, sp, #0x0
    bl func_0205d164
    movs r2, r0
    beq L_02098bb0
    ldrsb r0, [r2, #0x0]
    cmp r0, #0x0
    beq L_02098bb0
    ldr r1, =data_020be612
    add r0, sp, #0xc
    bl func_02014974
    add r0, sp, #0xc
    bl func_02032500
    cmp r0, #0x0
    beq L_02098b88
    add r0, sp, #0xc
    bl func_02032500
    b L_02098ba8
L_02098b88:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    cmp r0, #0x0
    beq L_02098ba8
    add r1, sp, #0xc
    bl func_02032438
L_02098ba8:
    ldr r1, =data_020e1620
    str r0, [r1, r5, lsl #0x2]
L_02098bb0:
    ldr r0, =data_020e1620
    mov r2, r6
    ldr r1, [r0, r5, lsl #0x2]
    add r0, r6, #0x100
    bl func_020325e4
L_02098bc4:
    add r2, r6, #0x10
    ldr r1, [r2, #0x0]
    mov r0, r6
    orr r1, r1, #0x9
    str r1, [r2, #0x0]
    bl func_0203195c
    mov r0, r6
    mov r1, #0x0
    bl func_02031690
    mov r1, #0x0
    add r0, r6, #0xe4
    str r1, [r6, #0xfc]
    bl func_02032708
    add r1, r6, #0xf5
    mov r0, #0x4
    swpb r0, r0, [r1]
    ldr r0, [r6, #0x11c]
    cmp r0, #0x0
    beq L_02098c34
    add r0, r6, #0x100
    mov r1, #0x0
    bl func_02032708
    ldr r0, =0x111
    mov r1, #0x0
    str r1, [r6, #0x118]
    add r1, r6, r0
    mov r0, #0x4
    swpb r0, r0, [r1]
L_02098c34:
    ldr r0, =0x4c4b40
    str r0, [r6, #0x120]
    add sp, sp, #0x50
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
