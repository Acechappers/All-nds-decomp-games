/* compiler: 2.0/sp1p5  */
/* func_0205eb84 from goldeneye-rogue-agent/src/auto/func_0205eb84.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02024628();
extern void func_02030568();
extern void func_0205cfb0();
extern void func_0205ef5c();
extern void func_0205f09c();
extern void func_0205faa8();
extern void func_0205fddc();
extern void func_0205fe0c();
extern void func_0205fe24();
// clang-format off
asm void func_0205ec0c(void) {
    stmfd sp!, {r0, r1, r2, r3}
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x8c
    ldr r6, [sp, #0xc0]
    add r2, sp, #0xb8
    str r6, [sp, #0x0]
    mov r5, r0
    mov r7, r3
    ldmia r2, {r2}
    bl func_0205f09c
    ldr r1, [sp, #0xc4]
    str r0, [sp, #0x4]
    cmp r1, #0x0
    addeq sp, sp, #0x8c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    addeq sp, sp, #0x10
    bxeq lr
    ldr r0, [r5, #0x0]
    bl func_02024628
    movs r4, r0
    addeq sp, sp, #0x8c
    moveq r0, #0x1
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    addeq sp, sp, #0x10
    bxeq lr
    ldr r2, =0x333
    ldr r1, [sp, #0x4]
    str r2, [sp, #0xc]
    cmp r1, #0x3
    addls pc, pc, r1, lsl #0x2
    b L_0205eeb8
L_0205ec00:
    b L_0205ec10
    b L_0205ec28
    b L_0205ecc0
    b L_0205eea4
L_0205ec10:
    ldr r1, =0x7fff
    add r2, sp, #0xc
    mov r0, r6
    ldmia r2, {r2}
    bl func_0205ef5c
    b L_0205eeb8
L_0205ec28:
    mov r1, #0x1f
    bl func_0205faa8
    add r2, sp, #0xc
    mov r0, r6
    mov r1, #0x3e0
    ldmia r2, {r2}
    bl func_0205ef5c
    ldrb r1, [r5, #0x28]
    ldr r0, [r4, #0xe4]
    cmp r1, #0x0
    add r4, r0, #0x30
    blt L_0205ec90
    ldrsh r0, [r0, #0x2c]
    cmp r1, r0
    bge L_0205ec90
    mov r0, #0xc
    mul r3, r1, r0
    add r0, r4, r3
    ldr r2, [r0, #0x8]
    ldr r1, [r0, #0x4]
    ldr r0, [r4, r3]
    mov r3, #0x1
    str r0, [sp, #0x10]
    str r1, [sp, #0x14]
    str r2, [sp, #0x18]
    b L_0205eca0
L_0205ec90:
    mov r3, #0x0
    str r3, [sp, #0x10]
    str r3, [sp, #0x14]
    str r3, [sp, #0x18]
L_0205eca0:
    cmp r3, #0x0
    beq L_0205eeb8
    add r2, sp, #0xc
    add r0, sp, #0x10
    mov r1, #0x3e0
    ldmia r2, {r2}
    bl func_0205ef5c
    b L_0205eeb8
L_0205ecc0:
    add r2, sp, #0xc
    mov r0, r6
    mov r1, #0x3e0
    ldmia r2, {r2}
    bl func_0205ef5c
    ldrb r1, [r5, #0x14]
    ldr r0, [r4, #0xe4]
    cmp r1, #0x0
    add r6, r0, #0x30
    blt L_0205ed20
    ldrsh r0, [r0, #0x2c]
    cmp r1, r0
    bge L_0205ed20
    mov r0, #0xc
    mul r3, r1, r0
    add r0, r6, r3
    ldr r2, [r0, #0x8]
    ldr r1, [r0, #0x4]
    ldr r0, [r6, r3]
    mov r3, #0x1
    str r0, [sp, #0x1c]
    str r1, [sp, #0x20]
    str r2, [sp, #0x24]
    b L_0205ed30
L_0205ed20:
    mov r3, #0x0
    str r3, [sp, #0x1c]
    str r3, [sp, #0x20]
    str r3, [sp, #0x24]
L_0205ed30:
    cmp r3, #0x0
    beq L_0205ed4c
    add r2, sp, #0xc
    add r0, sp, #0x1c
    mov r1, #0x3e0
    ldmia r2, {r2}
    bl func_0205ef5c
L_0205ed4c:
    add r0, sp, #0x40
    bl func_0205cfb0
    add r3, sp, #0x28
    ldmia r7, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r0, r5, #0x2c
    bl func_0205fe0c
    cmp r0, #0x0
    bne L_0205ee50
    add r10, r5, #0x2c
    mov r8, #0x0
    mov r9, #0x1
    mov r7, #0x3e0
    add r11, sp, #0x9
    add r6, sp, #0xa
L_0205ed88:
    mov r0, r10
    bl func_0205fddc
    swpb r0, r0, [r11]
    sub r2, sp, #0x4
    ldrb r1, [sp, #0x9]
    add r0, sp, #0x40
    swpb r1, r1, [r6]
    ldrb r1, [sp, #0xa]
    swpb r1, r1, [r2]
    ldmia r2, {r1}
    bl func_0205fe24
    ldrb r1, [sp, #0xa]
    ldr r2, [r4, #0xe4]
    cmp r1, #0x0
    add r0, r2, #0x30
    blt L_0205ee00
    ldrsh r2, [r2, #0x2c]
    cmp r1, r2
    bge L_0205ee00
    mov r2, #0xc
    mul r2, r1, r2
    add r1, r0, r2
    ldr r0, [r0, r2]
    ldr r2, [r1, #0x8]
    ldr r1, [r1, #0x4]
    mov r3, r9
    str r0, [sp, #0x34]
    str r1, [sp, #0x38]
    str r2, [sp, #0x3c]
    b L_0205ee10
L_0205ee00:
    mov r3, r8
    str r8, [sp, #0x34]
    str r8, [sp, #0x38]
    str r8, [sp, #0x3c]
L_0205ee10:
    cmp r3, #0x0
    beq L_0205ee40
    add r0, sp, #0x28
    add r1, sp, #0x34
    mov r2, r7
    bl func_02030568
    ldr r0, [sp, #0x34]
    ldr r1, [sp, #0x38]
    str r0, [sp, #0x28]
    ldr r0, [sp, #0x3c]
    str r1, [sp, #0x2c]
    str r0, [sp, #0x30]
L_0205ee40:
    mov r0, r10
    bl func_0205fe0c
    cmp r0, #0x0
    beq L_0205ed88
L_0205ee50:
    add r0, sp, #0x40
    bl func_0205fe0c
    cmp r0, #0x0
    bne L_0205eeb8
    add r6, r5, #0x2c
    add r4, sp, #0x40
    add r5, sp, #0x8
L_0205ee6c:
    mov r0, r4
    bl func_0205fddc
    swpb r0, r0, [r5]
    sub r2, sp, #0x4
    ldrb r1, [sp, #0x8]
    mov r0, r6
    swpb r1, r1, [r2]
    ldmia r2, {r1}
    bl func_0205fe24
    mov r0, r4
    bl func_0205fe0c
    cmp r0, #0x0
    beq L_0205ee6c
    b L_0205eeb8
L_0205eea4:
    add r2, sp, #0xc
    mov r0, r6
    mov r1, #0x3e0
    ldmia r2, {r2}
    bl func_0205ef5c
L_0205eeb8:
    ldr r0, [sp, #0x4]
    add sp, sp, #0x8c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
}
// clang-format on
