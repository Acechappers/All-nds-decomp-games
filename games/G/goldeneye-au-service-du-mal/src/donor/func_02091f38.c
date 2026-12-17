/* compiler: 2.0/sp1p5  */
/* func_02091aa8 from goldeneye-rogue-agent/src/auto/func_02091aa8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0202e4a8();
extern void func_020311b8();
extern void func_02069a90();
extern void func_0206a5bc();
extern void func_02091c14();
extern void func_02091da0();
extern char data_020b5f04[];
extern char data_020be4c0[];
extern char data_020df364[];
extern char data_020df36c[];
// clang-format off
asm void func_02091f38(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    movs r9, r1
    mov r10, r0
    mov r8, r2
    mov r11, r3
    bne L_02091c44
    add r2, r10, #0xf0
    ldrb r1, [r2, #0x0]
    add r1, r1, #0x1
    swpb r1, r1, [r2]
    ldrb r1, [r10, #0xf0]
    cmp r1, #0xa
    bls L_02091bd0
    ldr r4, [r10, #0xec]
    bl func_02091c14
    str r0, [r10, #0xec]
    add r1, r10, #0xf0
    mov r0, #0x1
    cmp r4, #0x0
    swpb r0, r0, [r1]
    bne L_02091bd0
    ldr r0, [r10, #0xec]
    cmp r0, #0x0
    beq L_02091bd0
    ldr r0, =data_020df36c
    ldr r0, [r0, #0x0]
    ands r0, r0, #0x1
    bne L_02091bac
    ldr r5, =data_020be4c0
    cmp r5, #0x0
    moveq r0, #0x0
    beq L_02091b90
    ldrsb r0, [r5, #0x0]
    mov r1, #0x0
    cmp r0, #0x0
    beq L_02091b78
    ldr r4, =data_020b5f04
    mov r2, #0x1f
L_02091b44:
    mul r0, r1, r2
    ldrsb r3, [r5, #0x0]
    mov r1, r0
    cmp r3, #0x0
    blt L_02091b64
    cmp r3, #0x80
    bge L_02091b64
    ldrb r3, [r4, r3]
L_02091b64:
    ldrsb r0, [r5, #0x1]!
    and r3, r3, #0xff
    add r1, r1, r3
    cmp r0, #0x0
    bne L_02091b44
L_02091b78:
    ldr r0, =0x80000001
    ldr r3, =0xffffffff
    umull r2, r0, r1, r0
    mov r0, r0, lsr #0x1f
    umull r0, r2, r3, r0
    sub r0, r1, r0
L_02091b90:
    bl func_02069a90
    ldr r1, =data_020df36c
    ldr r2, =data_020df364
    ldr r3, [r1, #0x0]
    strh r0, [r2, #0x0]
    orr r0, r3, #0x1
    str r0, [r1, #0x0]
L_02091bac:
    ldr r0, =data_020df364
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x4]
    add r3, sp, #0x4
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a5bc
L_02091bd0:
    ldr r0, [r10, #0xec]
    cmp r0, #0x0
    beq L_02091c44
    ldr r0, [r10, #0xe4]
    cmp r0, #0x0
    bne L_02091c00
    ldr r0, [r10, #0xe8]
    add r1, r10, #0xf4
    bl func_02091da0
    str r0, [r10, #0xf8]
    mov r0, #0x1
    str r0, [r10, #0xe4]
L_02091c00:
    ldr r0, [r10, #0xf4]
    mov r6, #0x0
    cmp r0, #0x0
    rsb r7, r0, #0xc
    ble L_02091c44
    mov r5, #0x7
    mov r4, #0x21
L_02091c1c:
    ldr r1, [r10, #0xf8]
    mov r0, r5
    mla r2, r6, r4, r1
    add r1, r7, r6, lsl #0x1
    bl func_0202e4a8
    add r1, r6, #0x1
    ldr r0, [r10, #0xf4]
    and r6, r1, #0xff
    cmp r6, r0
    blt L_02091c1c
L_02091c44:
    ldr r4, [sp, #0x30]
    mov r0, r10
    mov r1, r9
    mov r2, r8
    mov r3, r11
    str r4, [sp, #0x0]
    bl func_020311b8
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
