/* compiler: 2.0/sp1p5  */
/* func_0206d1e0 from goldeneye-rogue-agent/src/auto/func_0206d1e0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200b00c();
extern void func_0200c070();
extern char data_020dc00c[];
// clang-format off
asm void func_0206d20c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r1
    bl func_0200b00c
    ldr r2, =data_020dc00c
    mov r3, #0x0
    mov r6, r3
    ldr ip, =0x4c4b40
    mov lr, r3
L_0206d204:
    ldr r7, [r2, #0x0]
    cmp r7, #0x0
    beq L_0206d22c
    ldr r8, [r2, #0x4]
    ldr r7, [r2, #0x8]
    subs r8, r0, r8
    sbc r7, r1, r7
    cmp r7, lr
    cmpeq r8, ip
    strhi r6, [r2, #0x0]
L_0206d22c:
    add r3, r3, #0x1
    cmp r3, #0x4
    add r2, r2, #0xcc
    blt L_0206d204
    mov r0, r5
    mov r1, #0x0
    mov r2, #0x70
    bl func_0200c070
    cmp r4, #0x0
    blt L_0206d2ec
    cmp r4, #0x4
    bge L_0206d2ec
    mov r0, #0xcc
    mul r2, r4, r0
    ldr r1, =data_020dc00c
    ldr r0, [r1, r2]
    add r1, r1, r2
    cmp r0, #0x0
    beq L_0206d2ec
    mov r4, r5
    add ip, r1, #0x5c
    mov r3, #0x4
L_0206d284:
    ldrb r0, [ip], #0x1
    ldrb r2, [ip], #0x1
    subs r3, r3, #0x1
    swpb r0, r0, [r4]
    add r4, r4, #0x1
    swpb r0, r2, [r4]
    add r4, r4, #0x1
    bne L_0206d284
    add ip, r1, #0x64
    add r4, r5, #0x8
    mov r3, #0x30
L_0206d2b0:
    ldrb r0, [ip], #0x1
    ldrb r2, [ip], #0x1
    subs r3, r3, #0x1
    swpb r0, r0, [r4]
    add r4, r4, #0x1
    swpb r0, r2, [r4]
    add r4, r4, #0x1
    bne L_0206d2b0
    ldr r2, [r1, #0xc4]
    mov r0, #0x1
    str r2, [r5, #0x68]
    ldr r1, [r1, #0xc8]
    str r1, [r5, #0x6c]
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_0206d2ec:
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
