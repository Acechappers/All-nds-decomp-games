/* compiler: 2.0/sp1p5  */
/* func_02064414 from goldeneye-rogue-agent/src/auto/func_02064414.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0206e2a0();
extern void func_0206e324();
extern void func_0206e3f0();
extern void func_0206e47c();
extern void func_0206f900();
// clang-format off
asm void func_0206449c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x78
    mov r5, r1
    mov r4, r2
    bl func_0206e324
    cmp r0, #0x0
    addeq sp, sp, #0x78
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxeq lr
    bl func_0206e2a0
    sub r2, r5, #0x9
    mov r1, r0
    cmp r2, #0x6
    addls pc, pc, r2, lsl #0x2
    b L_0206473c
L_02064450:
    b L_0206446c
    b L_020644a0
    b L_02064570
    b L_02064528
    b L_020645e0
    b L_02064620
    b L_02064680
L_0206446c:
    add r3, sp, #0x14
    swpb r2, r5, [r3]
    add r4, sp, #0x15
    swpb r2, r1, [r4]
    add r0, sp, #0x16
    bl func_0206e3f0
    add r0, sp, #0x14
    mov r1, #0xe
    mov r2, #0x1
    bl func_0206f900
    add sp, sp, #0x78
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_020644a0:
    add r3, sp, #0x22
    add r4, sp, #0x23
    swpb r2, r5, [r3]
    swpb r1, r1, [r4]
    add r0, sp, #0x24
    bl func_0206e47c
    add r0, sp, #0x22
    mov r1, #0xa
    mov r2, #0x1
    bl func_0206f900
    mov r10, #0x0
    add r8, sp, #0x2e
    add r7, sp, #0x2c
    mov r9, #0x9
    mov r6, #0xe
    mov r5, #0x1
    add r4, sp, #0x2d
L_020644e4:
    mov r0, r8
    mov r1, r10
    swpb r2, r9, [r7]
    swpb r2, r10, [r4]
    bl func_0206e3f0
    mov r0, r7
    mov r1, r6
    mov r2, r5
    bl func_0206f900
    add r0, r10, #0x1
    mov r0, r0, lsl #0x10
    mov r10, r0, lsr #0x10
    cmp r10, #0x8
    blo L_020644e4
    add sp, sp, #0x78
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02064528:
    add r0, sp, #0x3c
    add r3, sp, #0x3d
    swpb r1, r1, [r3]
    swpb r2, r5, [r0]
    add r3, sp, #0x40
    ldrb r2, [r4, #0x0]
    ldrb r6, [r4, #0x1]
    add r5, sp, #0x41
    mov r1, #0xc
    swpb r2, r2, [r3]
    swpb r2, r6, [r5]
    ldr r3, [r4, #0x4]
    mov r2, #0x1
    str r3, [sp, #0x44]
    bl func_0206f900
    add sp, sp, #0x78
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02064570:
    add r0, sp, #0x0
    swpb r2, r5, [r0]
    add r3, sp, #0x1
    swpb r1, r1, [r3]
    add r2, sp, #0x2
    ldrb r1, [r4, #0x0]
    ldrb r6, [r4, #0x1]
    add r3, sp, #0x3
    add r5, sp, #0x4
    swpb r1, r1, [r2]
    add r7, sp, #0x6
    swpb r1, r6, [r3]
    add r6, sp, #0x5
    ldrb r1, [r4, #0x2]
    add r8, sp, #0x7
    mov r2, #0x1
    swpb r1, r1, [r5]
    ldrb r3, [r4, #0x3]
    mov r1, #0x8
    swpb r3, r3, [r6]
    ldrb r3, [r4, #0x4]
    swpb r3, r3, [r7]
    ldrb r3, [r4, #0x5]
    swpb r3, r3, [r8]
    bl func_0206f900
    add sp, sp, #0x78
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_020645e0:
    add r0, sp, #0x8
    add r3, sp, #0x9
    swpb r1, r1, [r3]
    swpb r2, r5, [r0]
    add r3, sp, #0xa
    ldrb r2, [r4, #0x0]
    add r5, sp, #0xb
    mov r1, #0x4
    swpb r2, r2, [r3]
    ldrb r3, [r4, #0x1]
    mov r2, #0x1
    swpb r3, r3, [r5]
    bl func_0206f900
    add sp, sp, #0x78
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02064620:
    add r0, sp, #0xc
    swpb r2, r5, [r0]
    add r3, sp, #0xd
    swpb r1, r1, [r3]
    add r2, sp, #0xe
    ldrb r1, [r4, #0x0]
    ldrb r6, [r4, #0x1]
    add r3, sp, #0xf
    add r5, sp, #0x10
    swpb r1, r1, [r2]
    mov r2, #0x1
    swpb r1, r6, [r3]
    ldrb r3, [r4, #0x2]
    add r6, sp, #0x11
    mov r1, #0x8
    swpb r3, r3, [r5]
    ldrb r3, [r4, #0x3]
    swpb r3, r3, [r6]
    ldrh r3, [r4, #0x4]
    strh r3, [sp, #0x12]
    bl func_0206f900
    add sp, sp, #0x78
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02064680:
    add r0, sp, #0x48
    add r3, sp, #0x49
    swpb r2, r5, [r0]
    swpb r1, r1, [r3]
    add r6, sp, #0x5e
    ldr r1, [r4, #0x0]
    add r7, sp, #0x5f
    str r1, [sp, #0x4c]
    ldr r1, [r4, #0x4]
    add r8, sp, #0x60
    str r1, [sp, #0x50]
    ldr r1, [r4, #0x8]
    add r3, sp, #0x61
    str r1, [sp, #0x54]
    ldrsh r1, [r4, #0xc]
    add ip, sp, #0x62
    add lr, sp, #0x63
    strh r1, [sp, #0x58]
    ldrsh r5, [r4, #0xe]
    mov r1, #0x30
    mov r2, #0x1
    strh r5, [sp, #0x5a]
    ldrh r5, [r4, #0x10]
    strh r5, [sp, #0x5c]
    ldrb r5, [r4, #0x12]
    swpb r5, r5, [r6]
    ldrb r5, [r4, #0x13]
    swpb r5, r5, [r7]
    ldrb r5, [r4, #0x14]
    swpb r5, r5, [r8]
    ldrb r5, [r4, #0x15]
    swpb r5, r5, [r3]
    ldrb r3, [r4, #0x16]
    swpb r3, r3, [ip]
    ldrb r3, [r4, #0x17]
    swpb r3, r3, [lr]
    ldr r3, [r4, #0x18]
    str r3, [sp, #0x64]
    ldr r3, [r4, #0x1c]
    str r3, [sp, #0x68]
    ldr r3, [r4, #0x20]
    str r3, [sp, #0x6c]
    ldrsh r3, [r4, #0x24]
    strh r3, [sp, #0x70]
    ldr r3, [r4, #0x28]
    str r3, [sp, #0x74]
    bl func_0206f900
L_0206473c:
    add sp, sp, #0x78
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
}
// clang-format on
