/* compiler: 2.0/sp1p5  */
/* func_02081558 from goldeneye-rogue-agent/src/auto/func_02081558.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02069b2c();
extern void func_0206a5bc();
extern void func_0206e324();
extern void func_02074488();
extern void func_0207536c();
extern void func_020a33ec();
extern void func_020ae1f8();
extern char data_020bc81c[];
extern char data_020bc828[];
extern char data_020bc834[];
extern char data_020bc8f8[];
extern char data_020bcf57[];
extern char data_020bcf68[];
extern char data_020ddb8c[];
// clang-format off
asm void func_0208161c(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    mov r4, r0
    cmp r1, #0x10000
    beq L_02081674
    ldr r0, =0x5451
    cmp r1, r0
    beq L_02081674
    ldr r0, =0x5352
    cmp r1, r0
    bne L_020815e0
    bl func_0206e324
    cmp r0, #0x0
    bne L_020815b8
    ldr r1, [r4, #0x0]
    ldr r0, =0x403c3098
    cmp r1, r0
    bne L_020815ac
    ldr r0, =data_020bcf57
    bl func_02074488
    b L_02081674
L_020815ac:
    ldr r0, =data_020bcf68
    bl func_02074488
    b L_02081674
L_020815b8:
    ldr r0, =data_020ddb8c
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x0]
    add r3, sp, #0x0
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a5bc
    b L_02081674
L_020815e0:
    ldr r0, =0x4e43
    cmp r1, r0
    bne L_02081674
    mov r0, #0x0
    bl func_020a33ec
    bl func_02069b2c
    ldr r0, =data_020bc81c
    ldr r1, =data_020bc8f8
    ldrsb r0, [r0, #0x0]
    add r1, r1, #0x17
    mov r2, #0x0
    cmp r0, #0x0
    swpb r0, r2, [r1]
    beq L_02081674
    ldr r0, =data_020bc828
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #-0x2c]
    bl func_0207536c
    ldr r2, =data_020bc828
    mov r3, #0x4
    ldr r0, [r2, #0x0]
    mov r1, #0x3
    str r3, [r0, #0x4]
    ldr r3, [r2, #0x0]
    ldr r0, =0x118d7
    str r1, [r3, #0x8]
    ldr r2, [r2, #0x0]
    ldr r2, [r2, #0x0]
    ldr r2, [r2, #0x0]
    cmp r2, r0
    bne L_02081668
    mov r0, #0x9
    bl func_020ae1f8
    b L_02081674
L_02081668:
    mov r0, #0x9
    mov r1, #0x2
    bl func_020ae1f8
L_02081674:
    ldr r1, =data_020bc834
    mov r0, #0x1
    str r0, [r1, #0x0]
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
