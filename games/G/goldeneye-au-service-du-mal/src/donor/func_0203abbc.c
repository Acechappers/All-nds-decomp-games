/* compiler: 2.0/sp1p5  */
/* func_0203abd4 from goldeneye-rogue-agent/src/auto/func_0203abd4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void r3();
extern char data_020bacb0[];
extern char data_020bacd4[];
extern char data_020bacd8[];
// clang-format off
asm void func_0203abbc(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    mov ip, #0x0
    str ip, [r0, #0x0]
    str r1, [r0, #0x8]
    str ip, [r0, #0x10]
    add r4, r0, #0x18
    mov r5, #0x7f
    swpb lr, r5, [r4]
    mov r4, #0x1000
    str r4, [r0, #0x4]
    ldr r4, =data_020bacb0
    str r3, [r0, #0x14]
    ldr r6, [r4, #0x0]
    cmp r6, #0x0
    addls sp, sp, #0x4
    ldmlsfd sp!, {r4, r5, r6, r7, lr}
    bxls lr
    ldrb r7, [r1, #0x0]
    ldr lr, =data_020bacd4
L_0203ac24:
    ldrb r3, [lr, ip, lsl #0x3]
    mov r5, ip, lsl #0x3
    cmp r7, r3
    bne L_0203ac60
    add r3, lr, r5
    ldrh r4, [r1, #0x2]
    ldrh r3, [r3, #0x2]
    cmp r4, r3
    bne L_0203ac60
    ldr r3, =data_020bacd8
    ldr r3, [r3, r5]
    blx r3
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0203ac60:
    add ip, ip, #0x1
    cmp ip, r6
    blo L_0203ac24
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
