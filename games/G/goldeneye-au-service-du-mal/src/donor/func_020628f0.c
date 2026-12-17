/* compiler: 2.0/sp1p5  */
/* func_02062868 from goldeneye-rogue-agent/src/auto/func_02062868.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02024628();
extern void func_0205dabc();
extern void func_020626ec();
extern void func_02063b04();
extern void func_02063c64();
extern void func_0206400c();
extern void func_02092d08();
extern void func_020a5ef0();
extern void r2();
// clang-format off
asm void func_020628f0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x8
    mov r5, r0
    ldr r0, [r5, #0x630]
    mov r4, r1
    ands r0, r0, #0x1
    bne L_02062ba8
    ldrb r1, [r4, #0x12]
    ldrb r0, [r5, #0x606]
    cmp r1, r0
    bne L_020628a4
    ldrb r2, [r4, #0x13]
    ldrb r0, [r5, #0x607]
    cmp r2, r0
    beq L_020628dc
L_020628a4:
    ldrh r2, [r4, #0x10]
    mov r0, r5
    mov r2, r2, lsl #0x12
    mov r2, r2, lsr #0x1f
    str r2, [sp, #0x0]
    ldrh r2, [r4, #0x10]
    mov r2, r2, lsl #0x11
    mov r2, r2, lsr #0x1f
    str r2, [sp, #0x4]
    ldrh r3, [r4, #0x10]
    ldrb r2, [r4, #0x13]
    mov r3, r3, lsl #0x19
    mov r3, r3, lsr #0x1f
    bl func_02063c64
L_020628dc:
    ldr r0, [r5, #0x634]
    cmp r0, #0x6
    bne L_020629f4
    ldrh r0, [r4, #0x10]
    mov r0, r0, lsl #0x1a
    movs r0, r0, lsr #0x1f
    beq L_0206292c
    mov r0, r5
    bl func_020626ec
    ldr r0, [r4, #0x0]
    str r0, [r5, #0x3c]
    ldr r0, [r4, #0x4]
    str r0, [r5, #0x40]
    ldr r0, [r4, #0x8]
    str r0, [r5, #0x44]
    ldrsh r0, [r4, #0xc]
    str r0, [r5, #0x5e8]
    ldrsh r0, [r4, #0xe]
    str r0, [r5, #0x5ec]
    b L_020629f4
L_0206292c:
    ldr r0, [r4, #0x0]
    ldr r6, =0x607
    str r0, [r5, #0x5f4]
    ldr r0, [r4, #0x4]
    ldr r7, =0x608
    str r0, [r5, #0x5f8]
    ldr r0, [r4, #0x8]
    ldr ip, =0x609
    str r0, [r5, #0x5fc]
    ldrsh r0, [r4, #0xc]
    add r1, r5, #0x600
    ldr r2, =0x606
    strh r0, [r1, #0x0]
    ldrsh r3, [r4, #0xe]
    ldr r0, =0x60b
    add r6, r5, r6
    strh r3, [r1, #0x2]
    ldrh r8, [r4, #0x10]
    add r3, r5, r2
    add r7, r5, r7
    strh r8, [r1, #0x4]
    ldrb r2, [r4, #0x12]
    add ip, r5, ip
    ldr lr, =0x60a
    swpb r2, r2, [r3]
    add r3, r5, r0
    ldrb r8, [r4, #0x13]
    add r2, r5, lr
    add sp, sp, #0x8
    swpb r0, r8, [r6]
    ldrb r0, [r4, #0x14]
    swpb r0, r0, [r7]
    ldrb r0, [r4, #0x15]
    swpb r0, r0, [ip]
    ldrb r0, [r4, #0x16]
    swpb r0, r0, [r2]
    ldrb r0, [r4, #0x17]
    swpb r0, r0, [r3]
    ldr r0, [r4, #0x18]
    str r0, [r5, #0x60c]
    ldr r0, [r4, #0x1c]
    str r0, [r5, #0x610]
    ldr r0, [r4, #0x20]
    str r0, [r5, #0x614]
    ldrsh r0, [r4, #0x24]
    strh r0, [r1, #0x18]
    ldr r0, [r4, #0x28]
    str r0, [r5, #0x61c]
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020629f4:
    ldrh r1, [r4, #0x10]
    mov r0, r1, lsl #0x1a
    movs r0, r0, lsr #0x1f
    bne L_02062af4
    ldr r2, [r5, #0xc]
    ldr r0, =0x732e711e
    mov r1, r1, lsl #0x14
    add r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    mov r1, r1, lsr #0x1c
    bl func_020a5ef0
    mov r0, r5
    bl func_0206400c
    ldr r0, [r4, #0x0]
    ldr r3, =0x607
    str r0, [r5, #0x5f4]
    ldr r2, [r4, #0x4]
    add r0, r5, #0x600
    str r2, [r5, #0x5f8]
    ldr r2, [r4, #0x8]
    ldr r1, =0x606
    str r2, [r5, #0x5fc]
    ldrsh r2, [r4, #0xc]
    ldr r6, =0x608
    ldr r7, =0x609
    strh r2, [r0, #0x0]
    ldrsh r8, [r4, #0xe]
    add r2, r5, r1
    add r3, r5, r3
    strh r8, [r0, #0x2]
    ldrh r1, [r4, #0x10]
    add r6, r5, r6
    add r7, r5, r7
    strh r1, [r0, #0x4]
    ldrb r1, [r4, #0x12]
    ldr ip, =0x60a
    ldr lr, =0x60b
    swpb r1, r1, [r2]
    add r2, r5, ip
    ldrb r1, [r4, #0x13]
    add ip, r5, lr
    add sp, sp, #0x8
    swpb r1, r1, [r3]
    ldrb r1, [r4, #0x14]
    swpb r1, r1, [r6]
    ldrb r1, [r4, #0x15]
    swpb r1, r1, [r7]
    ldrb r1, [r4, #0x16]
    swpb r1, r1, [r2]
    ldrb r1, [r4, #0x17]
    swpb r1, r1, [ip]
    ldr r1, [r4, #0x18]
    str r1, [r5, #0x60c]
    ldr r1, [r4, #0x1c]
    str r1, [r5, #0x610]
    ldr r1, [r4, #0x20]
    str r1, [r5, #0x614]
    ldrsh r1, [r4, #0x24]
    strh r1, [r0, #0x18]
    ldr r0, [r4, #0x28]
    str r0, [r5, #0x61c]
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02062af4:
    ldr r1, [r4, #0x18]
    mov r0, r5
    str r1, [r5, #0x638]
    ldr r1, [r4, #0x1c]
    str r1, [r5, #0x63c]
    ldr r1, [r4, #0x20]
    str r1, [r5, #0x640]
    ldrh r1, [r4, #0x10]
    mov r1, r1, lsl #0x1b
    mov r1, r1, lsr #0x1f
    str r1, [sp, #0x0]
    ldrh r1, [r4, #0x10]
    mov r6, r1, lsl #0x1e
    mov r2, r1, lsl #0x1d
    mov r3, r1, lsl #0x1c
    mov r1, r6, lsr #0x1f
    mov r2, r2, lsr #0x1f
    mov r3, r3, lsr #0x1f
    bl func_02063b04
    ldr r0, [r4, #0x28]
    cmp r0, #0x0
    beq L_02062b80
    ldr r1, [r5, #0x61c]
    cmp r0, r1
    beq L_02062b80
    bl func_02024628
    movs r6, r0
    beq L_02062b80
    ldr r0, [r5, #0xc]
    bl func_0205dabc
    mov r0, r6
    ldr r2, [r0, #0x0]
    ldr r1, =0x9f6558d5
    ldr r2, [r2, #0xc]
    blx r2
L_02062b80:
    add r0, r5, #0x600
    ldrh r1, [r4, #0x10]
    ldrh r0, [r0, #0x4]
    mov r1, r1, lsl #0x18
    mov r1, r1, lsr #0x1f
    mov r0, r0, lsl #0x18
    cmp r1, r0, lsr #0x1f
    beq L_02062ba8
    add r0, r5, #0x3c
    bl func_02092d08
L_02062ba8:
    ldr r0, [r4, #0x0]
    ldr r2, =0x606
    str r0, [r5, #0x5f4]
    ldr r0, [r4, #0x4]
    ldr ip, =0x607
    str r0, [r5, #0x5f8]
    ldr r0, [r4, #0x8]
    ldr lr, =0x608
    str r0, [r5, #0x5fc]
    ldrsh r0, [r4, #0xc]
    add r1, r5, #0x600
    ldr r6, =0x609
    strh r0, [r1, #0x0]
    ldrsh r3, [r4, #0xe]
    ldr r7, =0x60a
    ldr r0, =0x60b
    strh r3, [r1, #0x2]
    ldrh r8, [r4, #0x10]
    add r3, r5, r2
    add ip, r5, ip
    strh r8, [r1, #0x4]
    ldrb r2, [r4, #0x12]
    add lr, r5, lr
    add r6, r5, r6
    swpb r2, r2, [r3]
    add r2, r5, r7
    ldrb r7, [r4, #0x13]
    add r3, r5, r0
    swpb r0, r7, [ip]
    ldrb r0, [r4, #0x14]
    swpb r0, r0, [lr]
    ldrb r0, [r4, #0x15]
    swpb r0, r0, [r6]
    ldrb r0, [r4, #0x16]
    swpb r0, r0, [r2]
    ldrb r0, [r4, #0x17]
    swpb r0, r0, [r3]
    ldr r0, [r4, #0x18]
    str r0, [r5, #0x60c]
    ldr r0, [r4, #0x1c]
    str r0, [r5, #0x610]
    ldr r0, [r4, #0x20]
    str r0, [r5, #0x614]
    ldrsh r0, [r4, #0x24]
    strh r0, [r1, #0x18]
    ldr r0, [r4, #0x28]
    str r0, [r5, #0x61c]
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
