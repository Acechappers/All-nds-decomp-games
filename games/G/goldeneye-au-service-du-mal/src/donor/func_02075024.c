/* compiler: 2.0/sp1p5  */
/* func_02074f18 from goldeneye-rogue-agent/src/auto/func_02074f18.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200bf34();
extern void func_0200c104();
extern void func_02039004();
extern void func_02072f5c();
extern void func_0208436c();
extern char data_020bc828[];
extern char data_020ddd18[];
extern char data_020ddde8[];
extern char data_020dea54[];
// clang-format off
asm void func_02075024(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x10
    ldr r0, =data_020ddd18
    ldr r1, [r0, #0x4]
    ands r1, r1, #0x1
    beq L_02074f80
    ldr r4, [r0, #0x68]
    ldr r5, [r0, #0x8]
    ldrh r3, [r4, #0x4]
    mov r2, r5
    mov r0, #0x11
    mov r1, #0x4000
    bl func_02039004
    ldrh r1, [r4, #0x4]
    ldrh r3, [r4, #0x6]
    mov r0, #0x6
    add r5, r5, r1
    mov r2, r5
    mov r1, #0x0
    bl func_02039004
    ldrh r1, [r4, #0x6]
    ldrh r3, [r4, #0x8]
    mov r0, #0xa
    add r2, r5, r1
    mov r1, #0x0
    bl func_02039004
L_02074f80:
    ldr r0, =data_020ddd18
    ldr r1, [r0, #0x4]
    ands r1, r1, #0x2
    beq L_02074fe0
    ldr r4, [r0, #0x6c]
    ldr r5, [r0, #0xc]
    ldrh r3, [r4, #0x4]
    mov r2, r5
    mov r0, #0x11
    mov r1, #0x6000
    bl func_02039004
    ldrh r1, [r4, #0x4]
    ldrh r3, [r4, #0x6]
    mov r0, #0x7
    add r5, r5, r1
    mov r2, r5
    mov r1, #0x0
    bl func_02039004
    ldrh r1, [r4, #0x6]
    ldrh r3, [r4, #0x8]
    mov r0, #0xb
    add r2, r5, r1
    mov r1, #0x0
    bl func_02039004
L_02074fe0:
    ldr r0, =data_020ddd18
    ldr r1, [r0, #0x4]
    ands r1, r1, #0x4
    beq L_020750a0
    ldr r4, [r0, #0x70]
    ldr r5, [r0, #0x10]
    ldrh r3, [r4, #0x4]
    mov r2, r5
    mov r0, #0x21
    mov r1, #0x4000
    bl func_02039004
    ldrh r1, [r4, #0x4]
    ldrh r3, [r4, #0x6]
    mov r0, #0x16
    add r5, r5, r1
    mov r2, r5
    mov r1, #0x0
    bl func_02039004
    ldr r0, =data_020bc828
    ldrh r2, [r4, #0x6]
    ldr r1, [r0, #0x0]
    ldr r0, =0x6f0a9bdd
    ldr r1, [r1, #0x0]
    add r5, r5, r2
    ldr r1, [r1, #0x0]
    cmp r1, r0
    beq L_02075058
    ldr r0, =0xd98a2db9
    cmp r1, r0
    bne L_02075068
L_02075058:
    ldrh r2, [r4, #0x8]
    ldr r1, =data_020dea54
    mov r0, r5
    bl func_0200c104
L_02075068:
    ldr r1, =data_020bc828
    ldr r0, =0x403c3098
    ldr r1, [r1, #0x0]
    ldr r1, [r1, #0x0]
    ldr r1, [r1, #0x0]
    cmp r1, r0
    bne L_0207508c
    mov r0, r5
    bl func_0208436c
L_0207508c:
    ldrh r3, [r4, #0x8]
    mov r2, r5
    mov r0, #0x1a
    mov r1, #0x0
    bl func_02039004
L_020750a0:
    ldr r0, =data_020ddd18
    ldr r1, [r0, #0x4]
    ands r1, r1, #0x8
    beq L_02075100
    ldr r4, [r0, #0x74]
    ldr r5, [r0, #0x14]
    ldrh r3, [r4, #0x4]
    mov r2, r5
    mov r0, #0x21
    mov r1, #0x6000
    bl func_02039004
    ldrh r1, [r4, #0x4]
    ldrh r3, [r4, #0x6]
    mov r0, #0x17
    add r5, r5, r1
    mov r2, r5
    mov r1, #0x0
    bl func_02039004
    ldrh r1, [r4, #0x6]
    ldrh r3, [r4, #0x8]
    mov r0, #0x1b
    add r2, r5, r1
    mov r1, #0x0
    bl func_02039004
L_02075100:
    ldr r10, =data_020ddd18
    ldr r0, =0xffc7f1
    ldr r1, [r10, #0x4]
    ands r0, r1, r0
    beq L_020751c8
    mov r8, #0x0
    add r7, sp, #0x0
    str r8, [r7, #0x0]
    add r6, sp, #0x8
    str r8, [r7, #0x4]
    str r8, [r6, #0x0]
    ldr r9, =data_020ddde8
    str r8, [r6, #0x4]
    mov r5, r8
    mov r4, #0x1
L_0207513c:
    add r0, r8, #0x4
    mov r0, r4, lsl r0
    ldr r1, [r10, #0x4]
    mov r2, r5
    ands r0, r1, r0
    ldr r1, [r9, #0x8]
    beq L_020751b8
    ldrb r0, [r9, #0x4]
    ldr r1, [r1, #0x4]
    ands r0, r0, #0x1
    movne r2, r4
    ldr r3, [r6, r2, lsl #0x2]
    mov r0, r3, asr #0x8
    add r0, r3, r0, lsr #0x17
    mov r0, r0, asr #0x9
    add r3, r9, #0x1
    swpb r0, r0, [r3]
    ldr ip, [r7, r2, lsl #0x2]
    mov r0, r9
    mov r3, ip, asr #0x6
    add r3, ip, r3, lsr #0x19
    mov r3, r3, asr #0x7
    strh r3, [r9, #0x2]
    ldr r3, [r6, r2, lsl #0x2]
    add r3, r3, #0x200
    str r3, [r6, r2, lsl #0x2]
    ldrh r1, [r1, #0x6]
    ldr r3, [r7, r2, lsl #0x2]
    add r1, r3, r1
    str r1, [r7, r2, lsl #0x2]
    bl func_02072f5c
L_020751b8:
    add r8, r8, #0x1
    cmp r8, #0x14
    add r9, r9, #0xc
    blt L_0207513c
L_020751c8:
    ldr r0, =data_020ddd18
    ldr r1, [r0, #0x4]
    ands r1, r1, #0x1000000
    beq L_02075230
    ldr r4, [r0, #0xcc]
    ldr r3, [r0, #0xc8]
    ldrh r1, [r4, #0x4]
    ldrh r0, [r4, #0x6]
    ldrh r2, [r4, #0x8]
    add r3, r3, r1
    ldr r1, =data_020dea54
    add r0, r3, r0
    bl func_0200bf34
    ldr r0, =data_020ddd18
    ldrh r3, [r4, #0x4]
    ldr r5, [r0, #0xc8]
    mov r0, #0x21
    mov r2, r5
    mov r1, #0x4000
    bl func_02039004
    ldrh r1, [r4, #0x4]
    ldrh r3, [r4, #0x6]
    mov r0, #0x16
    add r2, r5, r1
    mov r1, #0x0
    bl func_02039004
L_02075230:
    mov r0, #0x1
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
}
// clang-format on
