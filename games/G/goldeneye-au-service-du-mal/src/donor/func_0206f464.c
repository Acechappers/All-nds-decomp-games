/* compiler: 2.0/sp1p5  */
/* func_0206f438 from goldeneye-rogue-agent/src/auto/func_0206f438.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0209372c();
extern void func_02094b44();
extern char data_020dbc64[];
extern char data_020dbd48[];
extern char data_020dbe08[];
extern char data_020dbe10[];
// clang-format off
asm void func_0206f464(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    cmp r0, #0x8
    bhs L_0206f46c
    ldr r3, =data_020dbd48
    mov r2, #0xc
    mla r2, r0, r2, r3
    add r3, r2, #0x1
    ldrb r2, [r3, #0x0]
    and r0, r1, #0x1
    bic r1, r2, #0x80
    orr r0, r1, r0, lsl #0x7
    swpb r0, r0, [r3]
L_0206f46c:
    bl func_0209372c
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    ldr lr, =data_020dbc64
    ldr r11, =data_020dbe08
    ldrb r10, [lr, #0x0]
    ldrb r4, [lr, #0x1]
    add ip, r11, #0x1
    ldrb r9, [lr, #0x2]
    add r0, r11, #0x2
    ldrb r8, [lr, #0x3]
    add r1, r11, #0x3
    ldrb r7, [lr, #0x4]
    add r2, r11, #0x4
    ldrb r6, [lr, #0x5]
    add r3, r11, #0x5
    ldrb r5, [lr, #0x6]
    swpb r4, r4, [ip]
    add ip, r11, #0x6
    ldrb r4, [lr, #0x7]
    add lr, r11, #0x7
    swpb r10, r10, [r11]
    swpb r9, r9, [r0]
    swpb r0, r8, [r1]
    swpb r0, r7, [r2]
    swpb r0, r6, [r3]
    swpb r0, r5, [ip]
    swpb r0, r4, [lr]
    ldr r1, =data_020dbd48
    ldr r0, =data_020dbe10
    mov r2, #0x0
L_0206f4f0:
    ldrb r3, [r1, #0x0]
    add r4, r0, #0x1
    add r7, r1, #0x2
    swpb r3, r3, [r0]
    add r6, r0, #0x2
    ldrb r3, [r1, #0x1]
    mov r5, #0x5
    swpb r3, r3, [r4]
L_0206f510:
    ldrb r3, [r7], #0x1
    ldrb r4, [r7], #0x1
    subs r5, r5, #0x1
    swpb r3, r3, [r6]
    add r6, r6, #0x1
    swpb r3, r4, [r6]
    add r6, r6, #0x1
    bne L_0206f510
    add r2, r2, #0x1
    cmp r2, #0x8
    add r1, r1, #0xc
    add r0, r0, #0xc
    blt L_0206f4f0
    ldr r5, =data_020dbe08
    mov r4, #0x70
L_0206f54c:
    mov r0, r5
    mov r1, r4
    bl func_02094b44
    cmp r0, #0x0
    beq L_0206f54c
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
