/* compiler: 2.0/sp1p5  */
/* func_0206d7e0 from goldeneye-rogue-agent/src/auto/func_0206d7e0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200b00c();
extern void func_02016914();
extern void func_02016924();
extern void func_0202eab8();
extern void func_0206449c();
extern void func_0206fb1c();
extern void func_0209372c();
extern void func_02093790();
extern void func_02094b44();
extern char data_020dbc64[];
extern char data_020dbd48[];
extern char data_020dbe08[];
extern char data_020dbe10[];
// clang-format off
asm void func_0206d80c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    bl func_0209372c
    cmp r0, #0x0
    beq L_0206d858
    mov r7, #0x0
    mov r6, r7
    bl func_0200b00c
    bl func_02016914
    ldr r5, =data_020dbd48
    mov r4, #0x1
L_0206d80c:
    bl func_02016924
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #0x1d
    add r0, r1, r0, ror #0x1d
    and r8, r0, #0xff
    mov r3, r4, lsl r8
    ands r0, r6, r3
    bne L_0206d850
    add r2, r5, #0x1
    ldrb r1, [r2, #0x0]
    and r0, r8, #0x7
    add r5, r5, #0xc
    bic r1, r1, #0x70
    orr r0, r1, r0, lsl #0x4
    swpb r0, r0, [r2]
    add r7, r7, #0x1
    orr r6, r6, r3
L_0206d850:
    cmp r7, #0x8
    blt L_0206d80c
L_0206d858:
    ldr r0, =data_020dbc64
    mov r2, #0x1
    add r1, r0, #0x6
    swpb r0, r2, [r1]
    bl func_02093790
    cmp r0, #0x8
    bhs L_0206d88c
    ldr r2, =data_020dbd48
    mov r1, #0xc
    mla r1, r0, r1, r2
    ldrb r0, [r1, #0x1]!
    orr r0, r0, #0x80
    swpb r0, r0, [r1]
L_0206d88c:
    bl func_0209372c
    cmp r0, #0x0
    beq L_0206d978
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
L_0206d908:
    ldrb r3, [r1, #0x0]
    add r4, r0, #0x1
    add r7, r1, #0x2
    swpb r3, r3, [r0]
    add r6, r0, #0x2
    ldrb r3, [r1, #0x1]
    mov r5, #0x5
    swpb r3, r3, [r4]
L_0206d928:
    ldrb r3, [r7], #0x1
    ldrb r4, [r7], #0x1
    subs r5, r5, #0x1
    swpb r3, r3, [r6]
    add r6, r6, #0x1
    swpb r3, r4, [r6]
    add r6, r6, #0x1
    bne L_0206d928
    add r2, r2, #0x1
    cmp r2, #0x8
    add r1, r1, #0xc
    add r0, r0, #0xc
    blt L_0206d908
    ldr r5, =data_020dbe08
    mov r4, #0x70
L_0206d964:
    mov r0, r5
    mov r1, r4
    bl func_02094b44
    cmp r0, #0x0
    beq L_0206d964
L_0206d978:
    bl func_0209372c
    cmp r0, #0x0
    beq L_0206da64
    ldr r6, =data_020dbc64
    ldr lr, =data_020dbe08
    ldrb ip, [r6, #0x0]
    ldrb r4, [r6, #0x1]
    add r5, lr, #0x1
    ldrb r11, [r6, #0x2]
    add r0, lr, #0x2
    ldrb r10, [r6, #0x3]
    add r1, lr, #0x3
    ldrb r9, [r6, #0x4]
    add r2, lr, #0x4
    ldrb r8, [r6, #0x5]
    add r3, lr, #0x5
    ldrb r7, [r6, #0x6]
    swpb r4, r4, [r5]
    add r4, lr, #0x6
    ldrb r6, [r6, #0x7]
    add r5, lr, #0x7
    swpb ip, ip, [lr]
    swpb r11, r11, [r0]
    swpb r0, r10, [r1]
    swpb r0, r9, [r2]
    swpb r0, r8, [r3]
    swpb r0, r7, [r4]
    swpb r0, r6, [r5]
    ldr r1, =data_020dbd48
    ldr r0, =data_020dbe10
    mov r2, #0x0
L_0206d9f4:
    ldrb r3, [r1, #0x0]
    add r4, r0, #0x1
    add r7, r1, #0x2
    swpb r3, r3, [r0]
    add r6, r0, #0x2
    ldrb r3, [r1, #0x1]
    mov r5, #0x5
    swpb r3, r3, [r4]
L_0206da14:
    ldrb r3, [r7], #0x1
    ldrb r4, [r7], #0x1
    subs r5, r5, #0x1
    swpb r3, r3, [r6]
    add r6, r6, #0x1
    swpb r3, r4, [r6]
    add r6, r6, #0x1
    bne L_0206da14
    add r2, r2, #0x1
    cmp r2, #0x8
    add r1, r1, #0xc
    add r0, r0, #0xc
    blt L_0206d9f4
    ldr r5, =data_020dbe08
    mov r4, #0x70
L_0206da50:
    mov r0, r5
    mov r1, r4
    bl func_02094b44
    cmp r0, #0x0
    beq L_0206da50
L_0206da64:
    mov r0, #0x0
    mov r2, r0
    mov r3, r0
    mov r1, #0xa
    str r0, [sp, #0x0]
    bl func_0206449c
    bl func_0206fb1c
    ldr r0, =0xffff
    bl func_0202eab8
    mov r0, #0x0
    mov r2, r0
    str r0, [sp, #0x0]
    mov r1, #0xa
    mov r3, r0
    bl func_0206449c
    bl func_0206fb1c
    mov r0, #0x1
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
