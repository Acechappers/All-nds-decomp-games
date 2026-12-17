/* compiler: 2.0/sp1p5  */
/* func_02032c84 from goldeneye-rogue-agent/src/auto/func_02032c84.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0202f078();
extern void func_02031344();
extern void func_02031d94();
extern void func_0203acbc();
extern char data_020c3f18[];
extern char data_020c3fc0[];
// clang-format off
asm void func_02032c6c(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    ldr r7, =data_020c3fc0
    ldr r0, [r7, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldr r5, =data_020c3f18
    mov r4, #0x0
L_02032cac:
    ldr r6, [r7, #0x0]
    cmp r6, #0x0
    beq L_02032d4c
    ldrb r0, [r6, #0x10]
    ands r0, r0, #0x4
    beq L_02032d10
    ldr r1, [r6, #0x4]
    cmp r1, #0x0
    beq L_02032d00
    ldr r0, [r6, #0xc]
    cmp r0, #0x0
    beq L_02032ce0
    bl func_02031344
L_02032ce0:
    ldr r1, [r6, #0x4]
    mov r0, r5
    bl func_0203acbc
    str r4, [r6, #0x4]
    add r1, r6, #0x10
    ldrb r0, [r1, #0x0]
    bic r0, r0, #0x4
    swpb r0, r0, [r1]
L_02032d00:
    ldr r0, [r6, #0x8]
    cmp r0, #0x0
    beq L_02032d10
    bl func_02031d94
L_02032d10:
    ldr r0, [r7, #0x0]
    mov r1, r7
    cmp r0, #0x0
    beq L_02032d40
L_02032d20:
    cmp r0, r6
    ldreq r0, [r6, #0x0]
    streq r0, [r1, #0x0]
    beq L_02032d40
    mov r1, r0
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02032d20
L_02032d40:
    mov r0, r6
    mov r1, r4
    bl func_0202f078
L_02032d4c:
    ldr r0, [r7, #0x0]
    cmp r0, #0x0
    bne L_02032cac
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
