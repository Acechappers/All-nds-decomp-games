/* compiler: 2.0/sp1p5  */
/* func_0206ef88 from goldeneye-rogue-agent/src/auto/func_0206ef88.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020936c4();
extern void func_0209372c();
extern void func_020946bc();
extern void func_020946d8();
extern void func_02094b44();
extern char data_020dbc64[];
extern char data_020dbd48[];
extern char data_020dbe08[];
extern char data_020dbe10[];
// clang-format off
asm void func_0206efb4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    ldrb r2, [r0, #0x0]
    ldr r1, =data_020dbc64
    swpb r2, r2, [r1]
    add r3, r1, #0x1
    ldrb r2, [r0, #0x1]
    add r4, r1, #0x2
    add r5, r1, #0x3
    swpb r2, r2, [r3]
    add r3, r1, #0x4
    ldrb r2, [r0, #0x2]
    add r6, r1, #0x5
    add r7, r1, #0x6
    swpb r2, r2, [r4]
    add r4, r1, #0x7
    ldrb r2, [r0, #0x3]
    swpb r2, r2, [r5]
    ldrb r2, [r0, #0x4]
    swpb r2, r2, [r3]
    ldrb r2, [r0, #0x5]
    swpb r2, r2, [r6]
    ldrb r2, [r0, #0x6]
    swpb r2, r2, [r7]
    ldrb r0, [r0, #0x7]
    ldrb r1, [r1, #0x6]
    swpb r0, r0, [r4]
    cmp r1, #0x0
    beq L_0206f000
    bl func_020946bc
L_0206f000:
    bl func_020936c4
    cmp r0, #0x0
    beq L_0206f018
    ldr r0, =data_020dbc64
    ldrb r0, [r0, #0x7]
    bl func_020946d8
L_0206f018:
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
L_0206f09c:
    ldrb r3, [r1, #0x0]
    add r4, r0, #0x1
    add r7, r1, #0x2
    swpb r3, r3, [r0]
    add r6, r0, #0x2
    ldrb r3, [r1, #0x1]
    mov r5, #0x5
    swpb r3, r3, [r4]
L_0206f0bc:
    ldrb r3, [r7], #0x1
    ldrb r4, [r7], #0x1
    subs r5, r5, #0x1
    swpb r3, r3, [r6]
    add r6, r6, #0x1
    swpb r3, r4, [r6]
    add r6, r6, #0x1
    bne L_0206f0bc
    add r2, r2, #0x1
    cmp r2, #0x8
    add r1, r1, #0xc
    add r0, r0, #0xc
    blt L_0206f09c
    ldr r5, =data_020dbe08
    mov r4, #0x70
L_0206f0f8:
    mov r0, r5
    mov r1, r4
    bl func_02094b44
    cmp r0, #0x0
    beq L_0206f0f8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
