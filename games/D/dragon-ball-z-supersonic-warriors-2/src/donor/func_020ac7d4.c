/* compiler: 2.0/sp1p5  */
/* func_02063e24 from children-of-mana/src/auto/func_02063e24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char data_020db100[];
extern char data_020db104[];
extern char data_020db108[];
extern char data_020db10c[];
extern char data_020db110[];
extern char data_020db114[];
extern char data_020db118[];
extern char data_020db11c[];
extern char data_020db120[];
extern char data_020db160[];
extern char data_020db3e0[];
extern char data_020dc3e0[];
extern char data_020dcbc8[];
extern char data_020dcc40[];
extern void func_020ac19c();
extern void func_020ac3fc();
extern void func_020ac5bc();
extern void func_020ac604();
extern void func_020ac9cc();
// clang-format off
asm void func_020ac7d4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #4
    bl func_020ac19c
    ldr r3, =data_020db3e0
    ldr r0, =data_020db100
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
    ldr r7, =data_020dc3e0
    mov r10, #0
    ldr r5, =data_020db108
    ldr r4, =data_020db10c
    ldr lr, =data_020db11c
    ldr r12, =data_020db114
    ldr r3, =data_020db118
    ldr r1, =data_020db104
    ldr r9, =data_020dcbc8
    ldr r6, =data_020db110
    ldr r2, =data_020db120
    mov r8, #1
    ldr r0, =data_020db160
    ldr r11, =data_020dcc40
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
    bl func_020ac9cc
    mov r0, r8
    bl func_020ac604
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r2, #0x1d
    mov r1, r11
    str r2, [r0, #4]
    ldr r1, [r1]
    str r1, [r0, #8]
    bl func_020ac5bc
    mov r0, r8
    bl func_020ac3fc
    add sp, sp, #4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
