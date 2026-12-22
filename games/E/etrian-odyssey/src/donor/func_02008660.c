/* compiler: 2.0/sp1p5  */
/* func_02063e24 from children-of-mana/src/auto/func_02063e24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char data_020e574c[];
extern char data_020e5750[];
extern char data_020e5754[];
extern char data_020e5758[];
extern char data_020e575c[];
extern char data_020e5760[];
extern char data_020e5764[];
extern char data_020e5768[];
extern char data_020e576c[];
extern char data_020e57a0[];
extern char data_020e5a20[];
extern char data_020e6a20[];
extern char data_020e7208[];
extern char data_020e7280[];
extern void func_02008028();
extern void func_02008288();
extern void func_02008448();
extern void func_02008490();
extern void func_02008828();
// clang-format off
asm void func_02008660(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #4
    bl func_02008028
    ldr r3, =data_020e5a20
    ldr r0, =data_020e574c
    mov r4, #0
    str r3, [r0]
    mov r1, r3
    mov r0, #0x18
L_020192a8:
    add r4, r4, #1
    mla r2, r4, r0, r1
    cmp r4, #0xff
    str r2, [r3], #0x18
    blt L_020192a8
    ldr r7, =data_020e6a20
    mov r10, #0
    ldr r5, =data_020e5754
    ldr r4, =data_020e5758
    ldr lr, =data_020e5768
    ldr r12, =data_020e5760
    ldr r3, =data_020e5764
    ldr r1, =data_020e5750
    ldr r9, =data_020e7208
    ldr r6, =data_020e575c
    ldr r2, =data_020e576c
    mov r8, #1
    ldr r0, =data_020e57a0
    ldr r11, =data_020e7280
    str r9, [r6]
    str r10, [r7, #0x7e8]
    str r10, [r5]
    str r10, [r4]
    str r10, [lr]
    str r10, [r12]
    str r10, [r3]
    str r8, [r2]
    str r10, [r1]
    str r0, [r11]
    bl func_02008828
    mov r0, r8
    bl func_02008490
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r2, #0x1d
    mov r1, r11
    str r2, [r0, #4]
    ldr r1, [r1]
    str r1, [r0, #8]
    bl func_02008448
    mov r0, r8
    bl func_02008288
    add sp, sp, #4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
