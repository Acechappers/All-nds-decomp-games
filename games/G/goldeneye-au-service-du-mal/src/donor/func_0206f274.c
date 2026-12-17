/* compiler: 2.0/sp1p5  */
/* func_0206f248 from goldeneye-rogue-agent/src/auto/func_0206f248.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200b00c();
extern void func_02016914();
extern void func_02016924();
extern void func_0209372c();
extern char data_020dbd48[];
// clang-format off
asm void func_0206f274(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    bl func_0209372c
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    mov r7, #0x0
    mov r6, r7
    bl func_0200b00c
    bl func_02016914
    ldr r5, =data_020dbd48
    mov r4, #0x1
L_0206f27c:
    bl func_02016924
    mov r1, r0, lsr #0x1f
    rsb r0, r1, r0, lsl #0x1d
    add r0, r1, r0, ror #0x1d
    and ip, r0, #0xff
    mov r3, r4, lsl ip
    ands r0, r6, r3
    bne L_0206f2c0
    add r2, r5, #0x1
    ldrb r1, [r2, #0x0]
    and r0, ip, #0x7
    add r5, r5, #0xc
    bic r1, r1, #0x70
    orr r0, r1, r0, lsl #0x4
    swpb r0, r0, [r2]
    add r7, r7, #0x1
    orr r6, r6, r3
L_0206f2c0:
    cmp r7, #0x8
    blt L_0206f27c
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
