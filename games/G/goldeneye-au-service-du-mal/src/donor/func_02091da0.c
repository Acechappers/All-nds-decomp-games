/* compiler: 2.0/sp1p5  */
/* func_02091910 from goldeneye-rogue-agent/src/auto/func_02091910.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02016cbc();
extern void func_02016d30();
extern void func_02016e08();
extern void func_0202f0b8();
// clang-format off
asm void func_02091da0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x14
    mov r10, r0
    mov r5, #0x0
    mov r6, r10
    str r5, [r1, #0x0]
    mov r2, r5
    mvn r0, #0x1
    mov r9, #0x1
    mvn r3, #0x0
L_02091938:
    mov r4, r3
    mov r8, r2
L_02091940:
    ldrsb r7, [r6, r8]
    cmp r7, #0x20
    moveq r4, r8
    beq L_0209195c
    cmp r7, #0x0
    moveq r4, r0
    beq L_02091968
L_0209195c:
    add r8, r8, #0x1
    cmp r8, #0x1e
    blt L_02091940
L_02091968:
    cmp r4, r0
    ldreq r7, [r1, #0x0]
    add r8, r4, #0x1
    addeq r7, r7, #0x1
    streq r7, [r1, #0x0]
    ldr r7, [r1, #0x0]
    moveq r5, r9
    add r4, r7, #0x1
    str r4, [r1, #0x0]
    cmp r5, #0x0
    add r6, r6, r8
    beq L_02091938
    ldr r0, [r1, #0x0]
    mov r2, #0x0
    cmp r0, #0x0
    subne r0, r0, #0x1
    strne r0, [r1, #0x0]
    ldr r1, [r1, #0x0]
    mov r0, #0x21
    mul r0, r1, r0
    mov r1, #0x4
    bl func_0202f0b8
    mov r4, #0x0
    mov r7, r0
    mvn r0, #0x1
    str r0, [sp, #0x4]
    mov r0, #0x1
    mov r9, r4
    mov r6, r7
    mov r5, r4
    str r4, [sp, #0xc]
    str r4, [sp, #0x8]
    str r4, [sp, #0x0]
    str r0, [sp, #0x10]
    mvn r11, #0x0
L_020919f4:
    ldr r1, [sp, #0x0]
    mov r8, r11
L_020919fc:
    ldrsb r0, [r10, r1]
    cmp r0, #0x20
    moveq r8, r1
    beq L_02091a18
    cmp r0, #0x0
    ldreq r8, [sp, #0x4]
    beq L_02091a24
L_02091a18:
    add r1, r1, #0x1
    cmp r1, #0x1e
    blt L_020919fc
L_02091a24:
    mvn r0, #0x1
    cmp r8, r0
    beq L_02091a54
    mov r0, r6
    mov r1, r10
    mov r2, r8
    bl func_02016cbc
    add r0, r7, r8
    add r1, r5, r0
    ldr r0, [sp, #0x8]
    swpb r0, r0, [r1]
    b L_02091a7c
L_02091a54:
    mov r0, r6
    mov r1, r10
    bl func_02016d30
    mov r0, r10
    bl func_02016e08
    add r0, r6, r0
    add r1, r0, #0x1
    ldr r0, [sp, #0xc]
    ldr r4, [sp, #0x10]
    swpb r0, r0, [r1]
L_02091a7c:
    add r0, r8, #0x1
    cmp r4, #0x0
    add r10, r10, r0
    add r6, r6, #0x21
    add r5, r5, #0x21
    add r9, r9, #0x1
    beq L_020919f4
    mov r0, r7
    add sp, sp, #0x14
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
