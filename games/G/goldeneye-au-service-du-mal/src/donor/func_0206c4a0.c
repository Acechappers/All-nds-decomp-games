/* compiler: 2.0/sp1p5  */
/* func_0206c418 from goldeneye-rogue-agent/src/auto/func_0206c418.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200c070();
extern void func_02099600();
extern void func_02099ce0();
extern char data_020dbc58[];
extern char data_020dbf38[];
// clang-format off
asm void func_0206c4a0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    ldr r0, =data_020dbf38
    mov r1, #0x0
    mov r2, #0xd2
    bl func_0200c070
    ldr r5, =data_020dbc58
    mov r7, #0x0
    swpb r0, r7, [r5]
    mov r8, #0x1
    ldr r6, =data_020dbf38
    mov r4, #0x1e
    b L_0206c4f8
L_0206c448:
    mov r0, r8
    bl func_02099600
    cmp r0, #0x0
    beq L_0206c4ec
    ldrb r2, [r5, #0x0]
    mov ip, r0
    mov r10, #0x5
    mla r1, r2, r4, r6
    mov r9, r1
L_0206c46c:
    ldrh r3, [ip], #0x2
    ldrh r2, [ip], #0x2
    subs r10, r10, #0x1
    strh r3, [r9], #0x2
    strh r2, [r9], #0x2
    bne L_0206c46c
    ldrh r10, [ip, #0x0]
    add r2, r1, #0x16
    add r3, r1, #0x17
    strh r10, [r9, #0x0]
    ldrb r10, [r0, #0x16]
    ldrb r9, [r0, #0x17]
    add ip, r1, #0x18
    add lr, r1, #0x19
    swpb r10, r10, [r2]
    add r2, r1, #0x1a
    swpb r9, r9, [r3]
    add r3, r1, #0x1b
    ldrb r9, [r0, #0x18]
    ldrb r10, [r0, #0x19]
    swpb r9, r9, [ip]
    swpb r9, r10, [lr]
    ldrb r9, [r0, #0x1a]
    ldrb r10, [r0, #0x1b]
    swpb r9, r9, [r2]
    swpb r2, r10, [r3]
    ldrh r0, [r0, #0x1c]
    strh r0, [r1, #0x1c]
    strh r7, [r1, #0x1c]
    ldrb r0, [r5, #0x0]
    add r0, r0, #0x1
    swpb r0, r0, [r5]
L_0206c4ec:
    add r0, r8, #0x1
    mov r0, r0, lsl #0x10
    mov r8, r0, lsr #0x10
L_0206c4f8:
    cmp r8, #0x10
    bhs L_0206c50c
    ldrb r0, [r5, #0x0]
    cmp r0, #0x7
    blo L_0206c448
L_0206c50c:
    bl func_02099ce0
    ldr r0, =data_020dbc58
    ldrb r0, [r0, #0x0]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
}
// clang-format on
