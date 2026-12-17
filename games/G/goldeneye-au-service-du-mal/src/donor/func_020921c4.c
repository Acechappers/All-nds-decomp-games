/* compiler: 2.0/sp1p5  */
/* func_02091d34 from goldeneye-rogue-agent/src/auto/func_02091d34.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02004ac8();
extern void func_02024f38();
extern void func_02024f98();
extern void func_0202b0dc();
extern char data_020c3034[];
extern char data_020df374[];
extern char data_020df378[];
// clang-format off
asm void func_020921c4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x148
    ldr r1, =data_020c3034
    mov r4, r0
    ldr ip, [r1, #0x0]
    ldr r0, [ip, #0x1f0]
    ldr r0, [r0, #0x4c]
    cmp r0, #0x0
    addne sp, sp, #0x148
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    ldr r1, =data_020df374
    mov lr, #0x0
    ldr r2, [r1, #0x0]
    str lr, [sp, #0x8]
    ands r0, r2, #0x1
    ldreq r0, =data_020df378
    moveq r3, #0x2400
    streq r3, [r0, #0x0]
    mov r0, #0x1800
    orreq r2, r2, #0x1
    str lr, [sp, #0x38]
    str r0, [sp, #0x4]
    str r0, [sp, #0x34]
    str lr, [sp, #0x0]
    str lr, [sp, #0x30]
    streq r2, [r1, #0x0]
    ldr r1, [r4, #0x54]
    add r0, ip, #0x3c
    add r5, r1, #0x0
    str r5, [sp, #0x44]
    str r5, [sp, #0xbc]
    ldr r2, [r4, #0x50]
    add r1, sp, #0x114
    add r3, r2, #0x1800
    str r3, [sp, #0x40]
    str r3, [sp, #0xb8]
    ldr r2, [r4, #0x4c]
    add r6, r2, #0x0
    str r6, [sp, #0x3c]
    str r6, [sp, #0xb4]
    ldr r2, [r0, #0x8]
    sub r5, r5, r2
    str r5, [sp, #0x50]
    str r5, [sp, #0xc8]
    ldr r2, [r0, #0x4]
    sub r3, r3, r2
    str r3, [sp, #0x4c]
    str r3, [sp, #0xc4]
    ldr r0, [r0, #0x0]
    sub r2, r6, r0
    orr r0, r2, r3
    str r2, [sp, #0x48]
    str r2, [sp, #0xc0]
    str r2, [sp, #0x114]
    str r3, [sp, #0x118]
    str r5, [sp, #0x11c]
    orrs r0, r5, r0
    beq L_02091e74
    ldr r0, [r1, #0x0]
    ldr r3, [r1, #0x8]
    ldr r2, [r1, #0x4]
    smull r1, r7, r0, r0
    smull r5, r0, r3, r3
    mov r3, #0x800
    adds r5, r5, r3
    adc r0, r0, lr
    adds r8, r1, r3
    mov r1, r5, lsr #0xc
    smull r6, r5, r2, r2
    adc r7, r7, lr
    adds r3, r6, r3
    mov r6, r8, lsr #0xc
    adc r2, r5, lr
    mov r3, r3, lsr #0xc
    orr r6, r6, r7, lsl #0x14
    orr r3, r3, r2, lsl #0x14
    orr r1, r1, r0, lsl #0x14
    add r0, r6, r3
    add lr, r1, r0
L_02091e74:
    ldr r0, =data_020df378
    ldr r3, [r0, #0x0]
    cmp lr, r3
    bge L_02091eb0
    add r1, r4, #0x80
    ldrb r0, [r1, #0x0]
    orr r0, r0, #0x4
    swpb r0, r0, [r1]
    ldrb r0, [r1, #0x0]
    bic r0, r0, #0x8
    swpb r0, r0, [r1]
    ldr r7, [r4, #0x4c]
    ldr r6, [r4, #0x50]
    ldr r3, [r4, #0x54]
    b L_0209200c
L_02091eb0:
    mov lr, #0x0
    mov r0, #0x1800
    str lr, [sp, #0x14]
    str lr, [sp, #0x5c]
    str r0, [sp, #0x10]
    str r0, [sp, #0x58]
    str lr, [sp, #0xc]
    str lr, [sp, #0x54]
    ldr r1, [r4, #0x44]
    add r0, ip, #0x3c
    add r6, r1, #0x0
    str r6, [sp, #0x68]
    str r6, [sp, #0xd4]
    ldr r2, [r4, #0x40]
    add r1, sp, #0x120
    add r5, r2, #0x1800
    str r5, [sp, #0x64]
    str r5, [sp, #0xd0]
    ldr r2, [r4, #0x3c]
    add r7, r2, #0x0
    str r7, [sp, #0x60]
    str r7, [sp, #0xcc]
    ldr r2, [r0, #0x8]
    sub r6, r6, r2
    str r6, [sp, #0x74]
    str r6, [sp, #0xe0]
    ldr r2, [r0, #0x4]
    sub r5, r5, r2
    str r5, [sp, #0x70]
    str r5, [sp, #0xdc]
    ldr r0, [r0, #0x0]
    sub r2, r7, r0
    orr r0, r2, r5
    str r2, [sp, #0x6c]
    str r2, [sp, #0xd8]
    str r2, [sp, #0x120]
    str r5, [sp, #0x124]
    str r6, [sp, #0x128]
    orrs r0, r6, r0
    beq L_02091fa4
    ldr r0, [r1, #0x0]
    ldr r6, [r1, #0x8]
    ldr r2, [r1, #0x4]
    smull r1, r7, r0, r0
    smull r5, r0, r6, r6
    mov ip, #0x800
    adds r5, r5, ip
    adc r0, r0, lr
    adds r8, r1, ip
    mov r1, r5, lsr #0xc
    smull r6, r5, r2, r2
    adc r7, r7, lr
    adds r6, r6, ip
    mov r8, r8, lsr #0xc
    adc r2, r5, lr
    mov r5, r6, lsr #0xc
    orr r8, r8, r7, lsl #0x14
    orr r5, r5, r2, lsl #0x14
    orr r1, r1, r0, lsl #0x14
    add r0, r8, r5
    add lr, r1, r0
L_02091fa4:
    cmp lr, r3
    bge L_02091fd8
    add r1, r4, #0x80
    ldrb r0, [r1, #0x0]
    orr r0, r0, #0x1
    swpb r0, r0, [r1]
    ldrb r0, [r1, #0x0]
    bic r0, r0, #0x8
    swpb r0, r0, [r1]
    ldr r7, [r4, #0x3c]
    ldr r6, [r4, #0x40]
    ldr r3, [r4, #0x44]
    b L_0209200c
L_02091fd8:
    add r3, r4, #0x80
    ldrb r0, [r3, #0x0]
    add r1, r4, #0x81
    mov r2, #0x0
    orr r0, r0, #0x8
    swpb r0, r0, [r3]
    add sp, sp, #0x148
    ldrb r0, [r3, #0x0]
    bic r0, r0, #0x5
    swpb r0, r0, [r3]
    swpb r0, r2, [r1]
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_0209200c:
    ldr r0, =data_020c3034
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    add r2, r0, #0x3c
    ldr r0, [r2, #0x8]
    sub r5, r0, r3
    str r5, [sp, #0x80]
    str r5, [sp, #0xec]
    ldr r0, [r2, #0x4]
    sub r3, r0, r6
    str r3, [sp, #0x7c]
    str r3, [sp, #0xe8]
    ldr r0, [r2, #0x0]
    sub r2, r0, r7
    str r3, [sp, #0x10c]
    orr r0, r2, #0x0
    str r2, [sp, #0x78]
    str r2, [sp, #0xe4]
    str r2, [sp, #0x108]
    str r5, [sp, #0x110]
    str r1, [sp, #0x10c]
    orrs r0, r5, r0
    beq L_02092074
    add r0, sp, #0x108
    mov r1, r0
    bl func_02004ac8
L_02092074:
    ldr r3, =data_020c3034
    ldr r2, [sp, #0x10c]
    ldr r0, [r3, #0x0]
    ldr lr, [sp, #0x108]
    add r1, r0, #0x18
    add r7, r1, #0x18
    ldr r1, [r7, #0x4]
    ldr ip, [r7, #0x0]
    smull r6, r5, r2, r1
    smlal r6, r5, lr, ip
    ldr ip, [sp, #0x110]
    ldr r2, [r7, #0x8]
    mov r1, #0x800
    smlal r6, r5, ip, r2
    adds r1, r6, r1
    adc r2, r5, #0x0
    mov r5, r1, lsr #0xc
    ldr r1, =0xfffff19a
    orr r5, r5, r2, lsl #0x14
    cmp r5, r1
    mov r2, #0x0
    ble L_020920fc
    add r3, r4, #0x80
    ldrb r0, [r3, #0x0]
    add r1, r4, #0x81
    add sp, sp, #0x148
    orr r0, r0, #0x8
    swpb r0, r0, [r3]
    ldrb r0, [r3, #0x0]
    bic r0, r0, #0x5
    swpb r0, r0, [r3]
    swpb r0, r2, [r1]
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020920fc:
    ldrh r0, [r0, #0xf4]
    ands r0, r0, #0x40
    beq L_0209229c
    ldrb r1, [r4, #0x80]
    ands r0, r1, #0x1
    beq L_02092198
    add lr, r4, #0x80
    ldrb r0, [lr, #0x0]
    mov ip, #0x1800
    add r1, sp, #0x12c
    bic r0, r0, #0x1
    swpb r0, r0, [lr]
    ldrb r0, [lr, #0x0]
    orr r0, r0, #0x20
    swpb r0, r0, [lr]
    str r2, [sp, #0x20]
    str r2, [sp, #0x8c]
    str r2, [sp, #0x18]
    str r2, [sp, #0x84]
    str ip, [sp, #0x1c]
    str ip, [sp, #0x88]
    ldr ip, [r4, #0x44]
    ldr r0, [r3, #0x0]
    add lr, ip, r2
    str lr, [sp, #0x98]
    str lr, [sp, #0xf8]
    ldr r3, [r4, #0x40]
    add ip, r3, #0x1800
    str ip, [sp, #0x94]
    str ip, [sp, #0xf4]
    ldr r3, [r4, #0x3c]
    add r2, r3, r2
    str r2, [sp, #0x90]
    str r2, [sp, #0xf0]
    str r2, [sp, #0x12c]
    str ip, [sp, #0x130]
    str lr, [sp, #0x134]
    bl func_0202b0dc
    b L_0209223c
L_02092198:
    ands r0, r1, #0x4
    beq L_0209223c
    add r1, r4, #0x81
    ldrb r0, [r1, #0x0]
    add r0, r0, #0x1
    swpb r0, r0, [r1]
    ldrb r0, [r4, #0x81]
    cmp r0, #0x5
    bls L_0209223c
    add lr, r4, #0x80
    ldrb r0, [lr, #0x0]
    mov ip, #0x1800
    add r1, sp, #0x138
    bic r0, r0, #0x4
    swpb r0, r0, [lr]
    ldrb r0, [lr, #0x0]
    orr r0, r0, #0x10
    swpb r0, r0, [lr]
    str r2, [sp, #0x2c]
    str r2, [sp, #0xa4]
    str r2, [sp, #0x24]
    str r2, [sp, #0x9c]
    str ip, [sp, #0x28]
    str ip, [sp, #0xa0]
    ldr ip, [r4, #0x54]
    ldr r0, [r3, #0x0]
    add lr, ip, r2
    str lr, [sp, #0xb0]
    str lr, [sp, #0x104]
    ldr r3, [r4, #0x50]
    add ip, r3, #0x1800
    str ip, [sp, #0xac]
    str ip, [sp, #0x100]
    ldr r3, [r4, #0x4c]
    add r2, r3, r2
    str r2, [sp, #0xa8]
    str r2, [sp, #0xfc]
    str r2, [sp, #0x138]
    str ip, [sp, #0x13c]
    str lr, [sp, #0x140]
    bl func_0202b0dc
L_0209223c:
    ldrb r0, [r4, #0x80]
    ands r0, r0, #0x30
    addeq sp, sp, #0x148
    ldmeqfd sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    ldr r0, =data_020c3034
    ldr r1, [r0, #0x0]
    add r2, r1, #0x3c
    ldr r1, [r2, #0x0]
    str r1, [r4, #0x70]
    ldr r1, [r2, #0x4]
    str r1, [r4, #0x74]
    ldr r1, [r2, #0x8]
    str r1, [r4, #0x78]
    ldr r1, [r4, #0x84]
    str r1, [r4, #0x7c]
    ldr r0, [r0, #0x0]
    bl func_02024f38
    ldr r0, =data_020c3034
    ldr r0, [r0, #0x0]
    bl func_02024f98
    add sp, sp, #0x148
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_0209229c:
    add r1, r4, #0x81
    swpb r0, r2, [r1]
    add r1, r4, #0x80
    ldrb r0, [r1, #0x0]
    bic r0, r0, #0x5
    swpb r0, r0, [r1]
    add sp, sp, #0x148
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
