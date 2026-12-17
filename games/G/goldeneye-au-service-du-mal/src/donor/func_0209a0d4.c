/* compiler: 2.0/sp1p5  */
/* func_02099c44 from goldeneye-rogue-agent/src/auto/func_02099c44.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200b854();
extern void func_0200c104();
extern void func_0202f0b8();
extern void func_0209b768();
extern void func_0209d808();
extern void func_0209d9e8();
extern char data_020e1634[];
extern char data_020e163c[];
extern char data_020e1640[];
extern char func_02099770[];
// clang-format off
asm void func_0209a0d4(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x78
    mov r6, r0
    add r0, sp, #0x28
    mov r5, r1
    mov r4, r2
    bl func_0200b854
    ldrb r0, [sp, #0x4]
    ldrh r2, [sp, #0x40]
    add r1, sp, #0x5
    bic ip, r0, #0xf
    swpb r0, r2, [r1]
    ldrb r3, [sp, #0x29]
    add r1, sp, #0x4
    mov r2, r2, lsl #0x1
    and r0, r3, #0xf
    orr r0, ip, r0
    swpb r0, r0, [r1]
    add r1, sp, #0x6
    add r0, sp, #0x2c
    bl func_0200c104
    ldrb r0, [sp, #0x4]
    add r1, sp, #0x4
    add r3, sp, #0x1a
    bic r0, r0, #0xf0
    swpb r0, r0, [r1]
    mov r2, #0x0
    strh r2, [r3, #0x0]
    strh r2, [r3, #0x2]
    strh r2, [r3, #0x4]
    strh r2, [r3, #0x6]
    strh r2, [r3, #0x8]
    strh r2, [r3, #0xa]
    strh r2, [r3, #0xc]
    ldrh r3, [sp, #0x1a]
    ldr r1, =data_020e1640
    ldrh r0, [sp, #0x1c]
    strh r3, [r1, #0x0]
    ldrh r3, [sp, #0x1e]
    strh r0, [r1, #0x2]
    ldrh r0, [sp, #0x20]
    strh r3, [r1, #0x4]
    ldrh r3, [sp, #0x22]
    strh r0, [r1, #0x6]
    ldrh r0, [sp, #0x24]
    strh r3, [r1, #0x8]
    ldrh r3, [sp, #0x26]
    strh r0, [r1, #0xa]
    mov r0, #0xa900
    strh r3, [r1, #0xc]
    mov r1, #0x20
    bl func_0202f0b8
    ldr r1, =data_020e163c
    mov r3, r5
    mov r5, #0x2
    str r0, [r1, #0x0]
    str r5, [sp, #0x0]
    ldr r0, [r1, #0x0]
    mov r2, r6
    add r1, sp, #0x4
    bl func_0209d9e8
    cmp r0, #0x0
    addne sp, sp, #0x78
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    mov r1, r4
    mov r0, #0x100
    bl func_0209d808
    ldr r0, =func_02099770
    bl func_0209b768
    ldr r0, =data_020e1634
    mov r1, #0x1
    strh r1, [r0, #0x0]
    add sp, sp, #0x78
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
