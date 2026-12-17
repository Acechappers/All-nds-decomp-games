/* compiler: 2.0/sp1p5  */
/* func_0208f32c from goldeneye-rogue-agent/src/auto/func_0208f32c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02003728();
extern void func_020037ac();
extern void func_02003948();
extern void func_0202410c();
extern void func_020247e4();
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
extern void func_02032c04();
extern void func_0206e324();
extern char data_020baaec[];
extern char data_020bab28[];
extern char data_020be32c[];
extern char data_020be34c[];
extern char data_020be363[];
// clang-format off
asm void func_0208f7d0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0xac
    mov r4, r0
    mov r8, r1
    mov r7, r2
    mov r6, r3
    ldr r5, [sp, #0xc8]
    bl func_0202410c
    ldr r0, =data_020baaec
    mov r1, #0x0
    str r0, [r4, #0x0]
    str r1, [r4, #0xa4]
    mov r2, #0x1000
    str r2, [r4, #0xd8]
    str r2, [r4, #0xdc]
    ldr r0, =0x1002
    str r2, [r4, #0xe0]
    str r0, [r4, #0x10]
    strh r1, [r4, #0xa8]
    strh r1, [r4, #0xae]
    ldrsh r3, [r4, #0xae]
    ldr r2, =data_020be32c
    add r0, r4, #0x110
    strh r3, [r4, #0xac]
    str r2, [r4, #0x0]
    ldr r2, [r5, #0x0]
    str r2, [r4, #0xe4]
    ldrh r2, [r5, #0x4]
    strh r2, [r4, #0xe8]
    ldr r2, [r5, #0x8]
    str r2, [r4, #0xec]
    ldr r2, [r5, #0xc]
    str r2, [r4, #0xf0]
    ldr r2, [r5, #0x10]
    str r2, [r4, #0xf4]
    ldr r2, [r5, #0x14]
    str r2, [r4, #0xf8]
    str r1, [r4, #0x100]
    str r1, [r4, #0x104]
    str r1, [r4, #0x108]
    bl func_02032c04
    add r2, r4, #0x10
    ldr r0, [r2, #0x0]
    mov r1, r8
    bic r0, r0, #0x2
    str r0, [r2, #0x0]
    add r0, r4, #0x100
    mov r2, #0x0
    bl func_020247e4
    add r2, r4, #0x10
    ldr r1, [r2, #0x0]
    ldr r0, =data_020be34c
    orr r1, r1, #0x9
    str r1, [r2, #0x0]
    ldr r1, [r2, #0x0]
    bic r1, r1, #0x2
    str r1, [r2, #0x0]
    bl func_02032500
    cmp r0, #0x0
    beq L_0208f42c
    ldr r0, =data_020be34c
    bl func_02032500
    mov r5, r0
    b L_0208f480
L_0208f42c:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    movs r5, r0
    beq L_0208f480
    ldr r1, =data_020be34c
    bl func_0203249c
    ldr r0, =data_020bab28
    str r0, [r5, #0x0]
    bl func_0206e324
    cmp r0, #0x0
    beq L_0208f480
    mov r0, r5
    bl func_02031e6c
    mov r0, r5
    bl func_02031d24
    add r1, r5, #0x1c
    ldrh r0, [r1, #0x0]
    orr r0, r0, #0x8
    strh r0, [r1, #0x0]
L_0208f480:
    mov r0, r4
    mov r1, r5
    bl func_020319ac
    mov r0, r4
    bl func_0203195c
    mov r0, r4
    mov r1, #0x0
    bl func_02031690
    ldr r0, =data_020be363
    bl func_02032500
    cmp r0, #0x0
    beq L_0208f4c0
    ldr r0, =data_020be363
    bl func_02032500
    mov r1, r0
    b L_0208f4e4
L_0208f4c0:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    movs r1, r0
    beq L_0208f4e4
    ldr r1, =data_020be363
    bl func_02032438
    mov r1, r0
L_0208f4e4:
    mov r2, r4
    add r0, r4, #0x110
    bl func_020325e4
    add r0, r4, #0x110
    mov r1, #0x0
    bl func_02032708
    ldr r0, =0x121
    mov ip, #0x0
    add r1, r4, r0
    str ip, [r4, #0x128]
    mov r0, #0x4
    swpb r0, r0, [r1]
    add r9, sp, #0x3c
    mov r0, #0x1000
    str r0, [r4, #0xd8]
    str r0, [r4, #0xdc]
    mov r0, #0x32000
    str r0, [r4, #0xe0]
    ldr r0, [r7, #0x0]
    mov lr, r9
    str r0, [r4, #0x3c]
    ldr r0, [r7, #0x4]
    add r8, r4, #0x18
    str r0, [r4, #0x40]
    ldr r0, [r7, #0x8]
    ldr r5, [sp, #0xcc]
    str r0, [r4, #0x44]
    ldmia r6!, {r0, r1, r2, r3}
    stmia r9!, {r0, r1, r2, r3}
    ldmia r6!, {r0, r1, r2, r3}
    stmia r9!, {r0, r1, r2, r3}
    ldr r0, [r6, #0x0]
    str r0, [r9, #0x0]
    ldmia lr!, {r0, r1, r2, r3}
    stmia r8!, {r0, r1, r2, r3}
    ldmia lr!, {r0, r1, r2, r3}
    stmia r8!, {r0, r1, r2, r3}
    ldr r0, [lr, #0x0]
    str r0, [r8, #0x0]
    str r5, [r4, #0xfc]
    str ip, [r4, #0x10c]
    str ip, [r4, #0x15c]
    ldr r0, [r4, #0x104]
    cmp r0, #0x0
    beq L_0208f680
    add r7, r0, #0x18
    ldmia r7!, {r0, r1, r2, r3}
    add r6, sp, #0x18
    mov r5, r6
    stmia r6!, {r0, r1, r2, r3}
    ldmia r7!, {r0, r1, r2, r3}
    stmia r6!, {r0, r1, r2, r3}
    ldr r2, [r7, #0x0]
    mov r0, r5
    mov r1, r5
    str r2, [r6, #0x0]
    bl func_02003948
    ldr r0, [r4, #0x104]
    ldr r2, [r4, #0x44]
    add r5, r0, #0x3c
    ldr r1, [r5, #0x8]
    add r0, r4, #0x12c
    sub r1, r2, r1
    str r1, [sp, #0x8]
    str r1, [sp, #0x14]
    ldr r3, [r4, #0x40]
    ldr r2, [r5, #0x4]
    add r1, sp, #0x18
    sub r2, r3, r2
    str r2, [sp, #0x4]
    str r2, [sp, #0x10]
    ldr r3, [r5, #0x0]
    ldr r5, [r4, #0x3c]
    mov r2, r0
    sub r3, r5, r3
    str r3, [sp, #0x0]
    str r3, [sp, #0xc]
    str r3, [r4, #0x12c]
    ldr r3, [sp, #0x10]
    str r3, [r4, #0x130]
    ldr r3, [sp, #0x14]
    str r3, [r4, #0x134]
    bl func_02003728
    add r0, r4, #0x18
    add r1, sp, #0x18
    add r2, sp, #0x84
    bl func_020037ac
    add r6, sp, #0x84
    add r8, sp, #0x60
    ldmia r6!, {r0, r1, r2, r3}
    mov r7, r8
    stmia r8!, {r0, r1, r2, r3}
    ldmia r6!, {r0, r1, r2, r3}
    stmia r8!, {r0, r1, r2, r3}
    ldr r6, [r6, #0x0]
    add r5, r4, #0x138
    str r6, [r8, #0x0]
    ldmia r7!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    ldmia r7!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    ldr r0, [r7, #0x0]
    str r0, [r5, #0x0]
L_0208f680:
    mov r0, r4
    add sp, sp, #0xac
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
