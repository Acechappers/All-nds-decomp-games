/* compiler: 2.0/sp1p5  */
/* func_0206e450 from goldeneye-rogue-agent/src/auto/func_0206e450.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0209372c();
extern void func_0209484c();
extern void func_02094b44();
extern char data_020dbc64[];
extern char data_020dbd48[];
extern char data_020dbe08[];
extern char data_020dbe10[];
// clang-format off
asm void func_0206e47c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    movs r4, r0
    beq L_0206e5cc
    bl func_0209484c
    ldr r1, =data_020dbc64
    add r1, r1, #0x7
    swpb r0, r0, [r1]
    bl func_0209372c
    cmp r0, #0x0
    beq L_0206e55c
    ldr r11, =data_020dbc64
    ldr lr, =data_020dbe08
    ldrb r10, [r11, #0x0]
    ldrb r5, [r11, #0x1]
    add ip, lr, #0x1
    ldrb r9, [r11, #0x2]
    add r0, lr, #0x2
    ldrb r8, [r11, #0x3]
    add r1, lr, #0x3
    ldrb r7, [r11, #0x4]
    add r2, lr, #0x4
    ldrb r6, [r11, #0x5]
    add r3, lr, #0x5
    swpb r5, r5, [ip]
    ldrb r5, [r11, #0x6]
    add ip, lr, #0x6
    swpb r9, r9, [r0]
    ldrb r9, [r11, #0x7]
    add r0, lr, #0x7
    swpb r10, r10, [lr]
    swpb r8, r8, [r1]
    swpb r1, r7, [r2]
    swpb r1, r6, [r3]
    swpb r1, r5, [ip]
    swpb r1, r9, [r0]
    ldr r2, =data_020dbd48
    ldr r1, =data_020dbe10
    mov r3, #0x0
L_0206e4ec:
    ldrb r5, [r2, #0x0]
    add r6, r1, #0x1
    add r0, r2, #0x2
    swpb r5, r5, [r1]
    add r8, r1, #0x2
    ldrb r5, [r2, #0x1]
    mov r7, #0x5
    swpb r5, r5, [r6]
L_0206e50c:
    ldrb r5, [r0], #0x1
    ldrb r6, [r0], #0x1
    subs r7, r7, #0x1
    swpb r5, r5, [r8]
    add r8, r8, #0x1
    swpb r5, r6, [r8]
    add r8, r8, #0x1
    bne L_0206e50c
    add r3, r3, #0x1
    cmp r3, #0x8
    add r2, r2, #0xc
    add r1, r1, #0xc
    blt L_0206e4ec
    ldr r6, =data_020dbe08
    mov r5, #0x70
L_0206e548:
    mov r0, r6
    mov r1, r5
    bl func_02094b44
    cmp r0, #0x0
    beq L_0206e548
L_0206e55c:
    ldr r2, =data_020dbc64
    add r3, r4, #0x1
    ldrb r0, [r2, #0x0]
    add r5, r4, #0x2
    add r6, r4, #0x3
    swpb r0, r0, [r4]
    add r7, r4, #0x4
    ldrb r0, [r2, #0x1]
    add r8, r4, #0x5
    add r1, r4, #0x6
    swpb r0, r0, [r3]
    ldrb r3, [r2, #0x2]
    add r4, r4, #0x7
    add sp, sp, #0x4
    swpb r3, r3, [r5]
    mov r0, #0x1
    ldrb r3, [r2, #0x3]
    swpb r3, r3, [r6]
    ldrb r3, [r2, #0x4]
    swpb r3, r3, [r7]
    ldrb r3, [r2, #0x5]
    swpb r3, r3, [r8]
    ldrb r3, [r2, #0x6]
    swpb r3, r3, [r1]
    ldrb r1, [r2, #0x7]
    swpb r1, r1, [r4]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_0206e5cc:
    mov r0, #0x0
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
