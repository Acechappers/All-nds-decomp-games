/* compiler: 2.0/sp1p5  */
/* func_0205f014 from goldeneye-rogue-agent/src/auto/func_0205f014.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020049bc();
extern void func_02024628();
extern void func_02024660();
extern void func_0205dcc8();
extern void func_0205de74();
extern void func_0205fddc();
extern void func_0205fdfc();
extern void func_0205fe0c();
extern void func_0205fe24();
extern char func_0205f980[];
extern char func_0205f988[];
// clang-format off
asm void func_0205f09c(void) {
    stmfd sp!, {r0, r1, r2, r3}
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x31c
    ldr r2, [sp, #0x348]
    mov r10, r0
    ldr r0, [sp, #0x348]
    mov r8, r3
    cmp r2, #0x0
    str r0, [sp, #0x20]
    movlt r0, #0x1
    mov r9, r1
    strlt r0, [sp, #0x20]
    ldmia r8, {r0, r1, r2}
    add r4, sp, #0x74
    ldr r7, [sp, #0x350]
    stmia r4, {r0, r1, r2}
    add r3, sp, #0x80
    ldmia r7, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r4
    mov r1, r3
    bl func_020049bc
    ldr r1, [sp, #0x20]
    cmp r0, r1
    bge L_0205f0dc
    mov r1, #0x0
    str r1, [r10, #0x4]
    add r0, r10, #0x2c
    str r1, [r10, #0x18]
    bl func_0205fe0c
    cmp r0, #0x0
    bne L_0205f0b0
    add r4, r10, #0x2c
L_0205f098:
    mov r0, r4
    bl func_0205fddc
    mov r0, r4
    bl func_0205fe0c
    cmp r0, #0x0
    beq L_0205f098
L_0205f0b0:
    ldr r1, [r8, #0x0]
    add sp, sp, #0x31c
    str r1, [r9, #0x0]
    ldr r1, [r8, #0x4]
    mov r0, #0x3
    str r1, [r9, #0x4]
    ldr r1, [r8, #0x8]
    str r1, [r9, #0x8]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
L_0205f0dc:
    ldr r0, [r10, #0x0]
    cmp r0, #0x0
    bne L_0205f14c
    add r3, sp, #0xbc
    ldmia r8, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, #0x0
    ldr r5, [sp, #0xbc]
    ldr r4, [sp, #0xc0]
    ldr r3, [sp, #0xc4]
    str r0, [sp, #0xc8]
    str r0, [sp, #0xd8]
    ldr r1, =func_0205f988
    add r2, sp, #0xc8
    mov r0, #0x20
    str r5, [sp, #0xcc]
    str r10, [sp, #0xc8]
    str r4, [sp, #0xd0]
    str r3, [sp, #0xd4]
    bl func_02024660
    ldr r0, [sp, #0xd8]
    cmp r0, #0x0
    beq L_0205f144
    ldr r0, [r0, #0xc]
    cmp r0, #0x0
    bne L_0205f148
L_0205f144:
    mov r0, #0x0
L_0205f148:
    str r0, [r10, #0x0]
L_0205f14c:
    ldr r0, [r10, #0x0]
    bl func_02024628
    str r0, [sp, #0x10]
    cmp r0, #0x0
    bne L_0205f1c4
    mov r1, #0x0
    str r1, [r10, #0x4]
    add r0, r10, #0x2c
    str r1, [r10, #0x18]
    bl func_0205fe0c
    cmp r0, #0x0
    bne L_0205f198
    add r4, r10, #0x2c
L_0205f180:
    mov r0, r4
    bl func_0205fddc
    mov r0, r4
    bl func_0205fe0c
    cmp r0, #0x0
    beq L_0205f180
L_0205f198:
    ldr r1, [r8, #0x0]
    add sp, sp, #0x31c
    str r1, [r9, #0x0]
    ldr r1, [r8, #0x4]
    mov r0, #0x1
    str r1, [r9, #0x4]
    ldr r1, [r8, #0x8]
    str r1, [r9, #0x8]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
L_0205f1c4:
    ldr r0, [r10, #0x4]
    cmp r0, #0x0
    beq L_0205f2e8
    ldr r0, [r10, #0x18]
    cmp r0, #0x0
    beq L_0205f2e8
    add r0, r10, #0x1c
    add r3, sp, #0x8c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r0, sp, #0x80
    mov r1, r3
    bl func_020049bc
    ldr r1, [sp, #0x20]
    cmp r0, r1
    ble L_0205f2e8
    ldr r0, [r7, #0x0]
    mvn r5, #0x80000000
    str r0, [r10, #0x1c]
    ldr r1, [r7, #0x4]
    mvn r0, #0x0
    str r1, [r10, #0x20]
    str r0, [sp, #0x14]
    ldr r0, [r7, #0x8]
    mov r6, #0x0
    str r0, [r10, #0x24]
    ldr r0, [sp, #0x10]
    ldr r11, [r0, #0xe4]
    ldrsh r0, [r11, #0x2c]
    add r4, r11, #0x30
    cmp r0, #0x0
    beq L_0205f2a0
L_0205f244:
    ldr ip, [r4, #0x8]
    mov r0, r7
    str ip, [sp, #0x34]
    str ip, [sp, #0x58]
    ldr r3, [r4, #0x4]
    add r1, sp, #0xe4
    str r3, [sp, #0x30]
    str r3, [sp, #0x54]
    ldr r2, [r4, #0x0]
    str r3, [sp, #0xe8]
    str ip, [sp, #0xec]
    str r2, [sp, #0x2c]
    str r2, [sp, #0x50]
    str r2, [sp, #0xe4]
    bl func_020049bc
    cmp r0, r5
    movlt r5, r0
    strlt r6, [sp, #0x14]
    ldrsh r0, [r11, #0x2c]
    add r6, r6, #0x1
    add r4, r4, #0xc
    cmp r6, r0
    bne L_0205f244
L_0205f2a0:
    ldrb r1, [r10, #0x28]
    ldr r0, [sp, #0x14]
    cmp r1, r0
    beq L_0205f2e8
    mov r1, #0x0
    str r1, [r10, #0x4]
    add r0, r10, #0x2c
    str r1, [r10, #0x18]
    bl func_0205fe0c
    cmp r0, #0x0
    bne L_0205f2e8
    add r4, r10, #0x2c
L_0205f2d0:
    mov r0, r4
    bl func_0205fddc
    mov r0, r4
    bl func_0205fe0c
    cmp r0, #0x0
    beq L_0205f2d0
L_0205f2e8:
    ldr r0, [r10, #0x4]
    cmp r0, #0x0
    beq L_0205f300
    ldr r0, [r10, #0x18]
    cmp r0, #0x0
    bne L_0205f460
L_0205f300:
    ldr r0, [r8, #0x0]
    mvn r5, #0x80000000
    str r0, [r10, #0x8]
    ldr r1, [r8, #0x4]
    mvn r0, #0x0
    str r1, [r10, #0xc]
    str r0, [sp, #0x18]
    ldr r0, [r8, #0x8]
    mov r6, #0x0
    str r0, [r10, #0x10]
    ldr r0, [sp, #0x10]
    ldr r11, [r0, #0xe4]
    ldrsh r0, [r11, #0x2c]
    add r4, r11, #0x30
    cmp r0, #0x0
    beq L_0205f39c
L_0205f340:
    ldr ip, [r4, #0x8]
    mov r0, r8
    str ip, [sp, #0x40]
    str ip, [sp, #0x64]
    ldr r3, [r4, #0x4]
    add r1, sp, #0xf0
    str r3, [sp, #0x3c]
    str r3, [sp, #0x60]
    ldr r2, [r4, #0x0]
    str r3, [sp, #0xf4]
    str ip, [sp, #0xf8]
    str r2, [sp, #0x38]
    str r2, [sp, #0x5c]
    str r2, [sp, #0xf0]
    bl func_020049bc
    cmp r0, r5
    movlt r5, r0
    strlt r6, [sp, #0x18]
    ldrsh r0, [r11, #0x2c]
    add r6, r6, #0x1
    add r4, r4, #0xc
    cmp r6, r0
    bne L_0205f340
L_0205f39c:
    ldr r0, [sp, #0x18]
    add r1, r10, #0x14
    swpb r0, r0, [r1]
    mvn r4, #0x80000000
    mov r0, #0x1
    str r0, [r10, #0x4]
    ldr r0, [r7, #0x0]
    mov r6, #0x0
    str r0, [r10, #0x1c]
    ldr r1, [r7, #0x4]
    mvn r0, #0x0
    str r1, [r10, #0x20]
    str r0, [sp, #0x1c]
    ldr r0, [r7, #0x8]
    str r0, [r10, #0x24]
    ldr r0, [sp, #0x10]
    ldr r11, [r0, #0xe4]
    ldrsh r0, [r11, #0x2c]
    add r5, r11, #0x30
    cmp r0, #0x0
    beq L_0205f44c
L_0205f3f0:
    ldr ip, [r5, #0x8]
    mov r0, r7
    str ip, [sp, #0x4c]
    str ip, [sp, #0x70]
    ldr r3, [r5, #0x4]
    add r1, sp, #0xfc
    str r3, [sp, #0x48]
    str r3, [sp, #0x6c]
    ldr r2, [r5, #0x0]
    str r3, [sp, #0x100]
    str ip, [sp, #0x104]
    str r2, [sp, #0x44]
    str r2, [sp, #0x68]
    str r2, [sp, #0xfc]
    bl func_020049bc
    cmp r0, r4
    movlt r4, r0
    strlt r6, [sp, #0x1c]
    ldrsh r0, [r11, #0x2c]
    add r6, r6, #0x1
    add r5, r5, #0xc
    cmp r6, r0
    bne L_0205f3f0
L_0205f44c:
    ldr r0, [sp, #0x1c]
    add r1, r10, #0x28
    swpb r0, r0, [r1]
    mov r0, #0x1
    str r0, [r10, #0x18]
L_0205f460:
    add r0, r10, #0x2c
    bl func_0205fe0c
    cmp r0, #0x0
    beq L_0205f6b4
    add r0, sp, #0x108
    bl func_0205de74
    ldr r0, =func_0205f980
    str r10, [sp, #0x0]
    str r0, [sp, #0x4]
    mov r1, #0x0
    str r1, [sp, #0x8]
    add r0, sp, #0x108
    str r0, [sp, #0xc]
    ldr r0, [sp, #0x10]
    ldrb r2, [r10, #0x14]
    ldrb r3, [r10, #0x28]
    ldr r0, [r0, #0xe8]
    mov r1, #0x3
    bl func_0205dcc8
    mvn r1, #0x80000000
    cmp r0, r1
    bne L_0205f4e4
    ldr r1, [r8, #0x0]
    add sp, sp, #0x31c
    str r1, [r9, #0x0]
    ldr r1, [r8, #0x4]
    mov r0, #0x1
    str r1, [r9, #0x4]
    ldr r1, [r8, #0x8]
    str r1, [r9, #0x8]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
L_0205f4e4:
    cmp r0, #0x80000000
    bne L_0205f518
    ldr r1, [r8, #0x0]
    add sp, sp, #0x31c
    str r1, [r9, #0x0]
    ldr r1, [r8, #0x4]
    mov r0, #0x0
    str r1, [r9, #0x4]
    ldr r1, [r8, #0x8]
    str r1, [r9, #0x8]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
L_0205f518:
    mov r7, #0x0
    add r2, sp, #0x108
    mvn r0, #0x0
    b L_0205f52c
L_0205f528:
    add r7, r7, #0x1
L_0205f52c:
    ldr r1, [r2, r7, lsl #0x2]
    cmp r1, r0
    beq L_0205f540
    cmp r7, #0x40
    blt L_0205f528
L_0205f540:
    cmp r7, #0x0
    ble L_0205f6b4
    subs r7, r7, #0x1
    beq L_0205f584
    add r6, sp, #0x108
    add r5, r10, #0x2c
    add r4, sp, #0x27
L_0205f55c:
    ldr r0, [r6, r7, lsl #0x2]
    sub r2, sp, #0x4
    swpb r0, r0, [r4]
    mov r0, r5
    ldrb r1, [sp, #0x27]
    swpb r1, r1, [r2]
    ldmia r2, {r1}
    bl func_0205fe24
    subs r7, r7, #0x1
    bne L_0205f55c
L_0205f584:
    add r0, r10, #0x2c
    bl func_0205fdfc
    add r1, sp, #0x26
    swpb r0, r0, [r1]
    add r2, sp, #0x29
    ldrb r0, [sp, #0x26]
    swpb r0, r0, [r2]
    ldr r0, [sp, #0x10]
    ldrb r1, [sp, #0x29]
    ldr r0, [r0, #0xe4]
    cmp r1, #0x0
    add r4, r0, #0x30
    blt L_0205f5f0
    ldrsh r0, [r0, #0x2c]
    cmp r1, r0
    bge L_0205f5f0
    mov r0, #0xc
    mul r3, r1, r0
    add r0, r4, r3
    ldr r2, [r0, #0x8]
    ldr r1, [r0, #0x4]
    ldr r0, [r4, r3]
    mov r3, #0x1
    str r0, [sp, #0x98]
    str r1, [sp, #0x9c]
    str r2, [sp, #0xa0]
    b L_0205f600
L_0205f5f0:
    mov r3, #0x0
    str r3, [sp, #0x98]
    str r3, [sp, #0x9c]
    str r3, [sp, #0xa0]
L_0205f600:
    cmp r3, #0x0
    beq L_0205f6b4
    ldr r0, [sp, #0x10]
    ldrb r4, [r10, #0x14]
    ldr r0, [r0, #0xe4]
    cmp r4, #0x0
    add r5, r0, #0x30
    blt L_0205f658
    ldrsh r0, [r0, #0x2c]
    cmp r4, r0
    bge L_0205f658
    mov r0, #0xc
    mul r3, r4, r0
    add r0, r5, r3
    ldr r2, [r0, #0x8]
    ldr r1, [r0, #0x4]
    ldr r0, [r5, r3]
    mov r3, #0x1
    str r0, [sp, #0xa4]
    str r1, [sp, #0xa8]
    str r2, [sp, #0xac]
    b L_0205f668
L_0205f658:
    mov r3, #0x0
    str r3, [sp, #0xa4]
    str r3, [sp, #0xa8]
    str r3, [sp, #0xac]
L_0205f668:
    cmp r3, #0x0
    beq L_0205f6b4
    add r0, sp, #0x98
    add r1, sp, #0xa4
    bl func_020049bc
    mov r5, r0
    add r0, sp, #0x98
    add r1, sp, #0x74
    bl func_020049bc
    cmp r0, r5
    ble L_0205f6b4
    add r1, sp, #0x28
    swpb r0, r4, [r1]
    ldrb r1, [sp, #0x28]
    sub r2, sp, #0x4
    add r0, r10, #0x2c
    swpb r1, r1, [r2]
    ldmia r2, {r1}
    bl func_0205fe24
L_0205f6b4:
    add r0, r10, #0x2c
    bl func_0205fe0c
    cmp r0, #0x0
    bne L_0205f784
    add r11, sp, #0xb0
    mov r6, #0x0
    mov r7, #0x1
    add r4, sp, #0x25
    add r5, sp, #0x2a
L_0205f6d8:
    add r0, r10, #0x2c
    bl func_0205fdfc
    swpb r0, r0, [r4]
    ldrb r0, [sp, #0x25]
    swpb r0, r0, [r5]
    ldr r0, [sp, #0x10]
    ldrb r1, [sp, #0x2a]
    ldr r2, [r0, #0xe4]
    cmp r1, #0x0
    add r0, r2, #0x30
    blt L_0205f73c
    ldrsh r2, [r2, #0x2c]
    cmp r1, r2
    bge L_0205f73c
    mov r2, #0xc
    mul r2, r1, r2
    add r1, r0, r2
    ldr r0, [r0, r2]
    ldr r2, [r1, #0x8]
    ldr r1, [r1, #0x4]
    mov r3, r7
    str r0, [sp, #0xb0]
    str r1, [sp, #0xb4]
    str r2, [sp, #0xb8]
    b L_0205f74c
L_0205f73c:
    mov r3, r6
    str r6, [sp, #0xb0]
    str r6, [sp, #0xb4]
    str r6, [sp, #0xb8]
L_0205f74c:
    cmp r3, #0x0
    beq L_0205f774
    mov r0, r11
    add r1, sp, #0x74
    bl func_020049bc
    ldr r1, [sp, #0x20]
    cmp r0, r1
    bge L_0205f784
    add r0, r10, #0x2c
    bl func_0205fddc
L_0205f774:
    add r0, r10, #0x2c
    bl func_0205fe0c
    cmp r0, #0x0
    beq L_0205f6d8
L_0205f784:
    add r0, r10, #0x2c
    bl func_0205fe0c
    cmp r0, #0x0
    beq L_0205f7f8
    mov r1, #0x0
    str r1, [r10, #0x4]
    add r0, r10, #0x2c
    str r1, [r10, #0x18]
    bl func_0205fe0c
    cmp r0, #0x0
    bne L_0205f7cc
    add r4, r10, #0x2c
L_0205f7b4:
    mov r0, r4
    bl func_0205fddc
    mov r0, r4
    bl func_0205fe0c
    cmp r0, #0x0
    beq L_0205f7b4
L_0205f7cc:
    ldr r1, [r8, #0x0]
    add sp, sp, #0x31c
    str r1, [r9, #0x0]
    ldr r1, [r8, #0x4]
    mov r0, #0x3
    str r1, [r9, #0x4]
    ldr r1, [r8, #0x8]
    str r1, [r9, #0x8]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
L_0205f7f8:
    add r0, r10, #0x2c
    bl func_0205fdfc
    add r1, sp, #0x24
    swpb r0, r0, [r1]
    add r2, sp, #0x2b
    ldrb r0, [sp, #0x24]
    swpb r0, r0, [r2]
    ldr r0, [sp, #0x10]
    ldrb r3, [sp, #0x2b]
    ldr r0, [r0, #0xe4]
    cmp r3, #0x0
    add r2, r0, #0x30
    blt L_0205f858
    ldrsh r0, [r0, #0x2c]
    cmp r3, r0
    bge L_0205f858
    mov r0, #0xc
    mul r1, r3, r0
    add r0, r2, r1
    ldr r2, [r2, r1]
    ldr r1, [r0, #0x4]
    ldr r0, [r0, #0x8]
    mov r3, #0x1
    b L_0205f868
L_0205f858:
    mov r2, #0x0
    mov r1, r2
    mov r0, r2
    mov r3, r2
L_0205f868:
    cmp r3, #0x0
    strne r2, [r9, #0x0]
    strne r1, [r9, #0x4]
    strne r0, [r9, #0x8]
    addne sp, sp, #0x31c
    movne r0, #0x2
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    addne sp, sp, #0x10
    bxne lr
    mov r1, #0x0
    str r1, [r10, #0x4]
    add r0, r10, #0x2c
    str r1, [r10, #0x18]
    bl func_0205fe0c
    cmp r0, #0x0
    bne L_0205f8c4
    add r4, r10, #0x2c
L_0205f8ac:
    mov r0, r4
    bl func_0205fddc
    mov r0, r4
    bl func_0205fe0c
    cmp r0, #0x0
    beq L_0205f8ac
L_0205f8c4:
    ldr r1, [r8, #0x0]
    mov r0, #0x3
    str r1, [r9, #0x0]
    ldr r1, [r8, #0x4]
    str r1, [r9, #0x4]
    ldr r1, [r8, #0x8]
    str r1, [r9, #0x8]
    add sp, sp, #0x31c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
}
// clang-format on
