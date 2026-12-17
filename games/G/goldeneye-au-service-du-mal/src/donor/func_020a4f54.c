/* compiler: 2.0/sp1p5  */
/* func_020a4ac4 from goldeneye-rogue-agent/src/auto/func_020a4ac4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02004fcc();
extern void func_0200692c();
extern void func_0200b00c();
extern void func_0200b30c();
extern void func_0200b3a4();
extern void func_0200b56c();
extern void func_0200b57c();
extern void func_0202eab8();
extern void func_02039138();
extern char data_020e21bc[];
extern char data_020e21c0[];
extern char data_020e21c4[];
extern char data_020e21c8[];
extern char func_020a5088[];
// clang-format off
asm void func_020a4f54(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x10
    ldr r1, =data_020e21c4
    mov r4, r0
    ldr r0, [r1, #0x0]
    cmp r0, #0x0
    beq L_020a4b04
    cmp r0, #0x0
    beq L_020a4b04
    ldr r0, =data_020e21c8
    bl func_0200b30c
    ldr r1, =data_020e21c4
    mov r2, #0x0
    ldr r0, =data_020e21c0
    str r2, [r1, #0x0]
    str r2, [r0, #0x0]
L_020a4b04:
    cmp r4, #0x0
    addeq sp, sp, #0x10
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    bl func_0200b57c
    cmp r0, #0x0
    addeq sp, sp, #0x10
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    ldr r1, =data_020e21c0
    ldr r2, =data_020e21bc
    mov r3, #0x3
    ldr r0, =0xffff
    str r4, [r1, #0x0]
    swpb r1, r3, [r2]
    bl func_0202eab8
    bl func_02039138
    ldr r0, =0x400006c
    mov r1, #0x0
    bl func_02004fcc
    mov r0, #0x0
    ldr r2, =0x7fff
    str r0, [sp, #0x0]
    mov r1, #0x1
    mov r3, r0
    bl func_0200692c
    mov r1, #0x2
    ldr r0, =0x4000540
    str r1, [r0, #0x0]
    bl func_0200b00c
    mov r2, #0x1
    ldr r1, =data_020e21c4
    ldr r0, =data_020e21c8
    str r2, [r1, #0x0]
    bl func_0200b56c
    bl func_0200b00c
    mov r4, r0
    ldr r2, =func_020a5088
    mov r0, #0x0
    str r2, [sp, #0x4]
    str r0, [sp, #0x8]
    str r0, [sp, #0x0]
    ldr r3, =0x3fec4
    ldr r0, =data_020e21c8
    adds r4, r4, r3
    adc r2, r1, #0x0
    mov r1, r4
    bl func_0200b3a4
    add sp, sp, #0x10
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
