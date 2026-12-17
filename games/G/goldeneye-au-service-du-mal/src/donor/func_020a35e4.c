/* compiler: 2.0/sp1p5  */
/* func_020a3154 from goldeneye-rogue-agent/src/auto/func_020a3154.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200a8f8();
extern void func_0202ea94();
extern void func_0202f078();
extern void func_02039004();
extern char data_020bece0[];
extern char data_020bece4[];
extern char data_020e215c[];
extern char data_020e2160[];
extern char data_020e2164[];
extern char data_020e216c[];
extern char data_020e2170[];
extern char data_020e2174[];
// clang-format off
asm void func_020a35e4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    ldr r2, =data_020bece0
    mvn r1, #0x0
    ldrsb r2, [r2, #0x0]
    mov r11, r0
    mov r4, #0x0
    cmp r2, r1
    beq L_020a3198
    cmp r2, #0x0
    bne L_020a3188
    mov r0, #0x4
    bl func_0202ea94
L_020a3188:
    ldr r1, =data_020bece0
    ldrsb r0, [r1, #0x0]
    sub r0, r0, #0x1
    swpb r0, r0, [r1]
L_020a3198:
    ldr r8, =data_020e2174
    mov r0, #0x0
    ldr r2, =data_020e2164
    ldr r1, =data_020bece4
    mov ip, r0
    mov lr, r0
    mov r5, r0
    mov r6, #0x1
L_020a31b8:
    ldrb r3, [r2, #0x0]
    mov r7, r6, lsl r0
    ands r3, r3, r7
    beq L_020a3260
    ldr r3, [r8, #0x8]
    cmp r3, #0x0
    ldreq r3, =0x1e8480
    addeq r4, r4, #0x1
    streq r3, [r8, #0x8]
    beq L_020a3260
    add r3, r8, #0x8
    ldr r9, [r3, #0x0]
    sub r9, r9, r11
    str r9, [r3, #0x0]
    ldr r3, [r8, #0x8]
    cmp r3, #0x0
    bgt L_020a3260
    ldr r3, =data_020e216c
    ldrb r4, [r8, #0x1]
    ldr r9, [r3, #0x0]
    ldrb r3, [r8, #0x2]
    add r4, r9, r4, lsl #0x1
    mov r9, r5
    add r10, r4, r3, lsl #0x6
L_020a3218:
    mov r4, lr
L_020a321c:
    mov r3, r4, lsl #0x1
    strh ip, [r10, r3]
    add r4, r4, #0x1
    cmp r4, #0x4
    blt L_020a321c
    add r10, r10, #0x40
    add r9, r9, #0x1
    cmp r9, #0x4
    blt L_020a3218
    ldrb r9, [r1, #0x0]
    ldrb r4, [r2, #0x0]
    mvn r3, r7
    orr r7, r9, r7
    and r3, r4, r3
    swpb r3, r3, [r2]
    swpb r3, r7, [r1]
    mov r4, r6
L_020a3260:
    add r0, r0, #0x1
    cmp r0, #0x4
    add r8, r8, #0xc
    blt L_020a31b8
    ldr r0, =data_020e2164
    ldrb r0, [r0, #0x0]
    ands r0, r0, #0x20
    beq L_020a32e0
    ldr r1, =data_020e2160
    ldr r2, =data_020e216c
    ldr r0, =data_020e215c
    ldrb r1, [r1, #0x0]
    ldr r2, [r2, #0x0]
    ldrb r0, [r0, #0x0]
    add r1, r2, r1, lsl #0x1
    mov r6, #0x80
    add r5, r1, r0, lsl #0x6
    mov r3, #0x0
    mov r1, r3
L_020a32ac:
    mov r2, r1
L_020a32b0:
    mov r0, r2, lsl #0x1
    add r2, r2, #0x1
    strh r6, [r5, r0]
    cmp r2, #0x8
    add r6, r6, #0x1
    blt L_020a32b0
    add r3, r3, #0x1
    cmp r3, #0x8
    add r5, r5, #0x40
    blt L_020a32ac
    add r4, r4, #0x1
    b L_020a3384
L_020a32e0:
    ldr r0, =data_020bece4
    ldrb r0, [r0, #0x0]
    ands r0, r0, #0x20
    beq L_020a3384
    ldr r0, =data_020e2170
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_020a3314
    mov r1, #0x0
    bl func_0202f078
    ldr r0, =data_020e2170
    mov r1, #0x0
    str r1, [r0, #0x0]
L_020a3314:
    ldr r0, =0x400000c
    ldr r6, =0x4000008
    ldrh r1, [r0, #0x0]
    ldr r5, =0x400000a
    ldr r2, =0x400000e
    and r1, r1, #0x43
    orr r1, r1, #0x700
    strh r1, [r0, #0x0]
    ldrh r3, [r6, #0x0]
    ldr r1, =data_020bece4
    add r4, r4, #0x1
    bic r3, r3, #0x3
    orr r3, r3, #0x3
    strh r3, [r6, #0x0]
    ldrh r3, [r5, #0x0]
    bic r3, r3, #0x3
    strh r3, [r5, #0x0]
    ldrh r3, [r0, #0x0]
    bic r3, r3, #0x3
    orr r3, r3, #0x1
    strh r3, [r0, #0x0]
    ldrh r0, [r2, #0x0]
    bic r0, r0, #0x3
    orr r0, r0, #0x2
    strh r0, [r2, #0x0]
    ldrb r0, [r1, #0x0]
    bic r0, r0, #0x20
    swpb r0, r0, [r1]
L_020a3384:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    ldr r0, =data_020e216c
    mov r1, #0x600
    ldr r0, [r0, #0x0]
    bl func_0200a8f8
    ldr r1, =data_020e216c
    mov r0, #0xa
    ldr r2, [r1, #0x0]
    mov r1, #0x0
    mov r3, #0x600
    bl func_02039004
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
