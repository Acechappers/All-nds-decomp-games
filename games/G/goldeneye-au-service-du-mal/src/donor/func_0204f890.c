/* compiler: 2.0/sp1p5  */
/* func_0204f8a8 from goldeneye-rogue-agent/src/auto/func_0204f8a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200ecec();
extern void func_0200ee10();
extern void func_02016d30();
extern void func_0202dfac();
extern void func_0202e230();
extern void func_0205d044();
extern char data_020bbf50[];
extern char data_020bbf63[];
extern char data_020bbf64[];
extern char data_020bbf6d[];
extern char data_020bbf76[];
extern char data_020bbf7d[];
extern char data_020c30cc[];
// clang-format off
asm void func_0204f890(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x9c
    ldr r4, =data_020c30cc
    mov r6, #0x0
    ldrh r4, [r4, #0x0]
    mov r10, r0
    ldr r7, [sp, #0xc0]
    ands r0, r4, #0x5
    mov r9, r1
    str r2, [sp, #0x0]
    str r6, [sp, #0x4]
    mov r8, r3
    addne sp, sp, #0x9c
    mvnne r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    ldr r0, [sp, #0xcc]
    ldr r1, =0x414b
    bl func_0202dfac
    cmp r0, #0x0
    beq L_0204f928
    ldr r1, [r9, #0x0]
    mov r0, #0x1
    str r0, [sp, #0x4]
    add r0, r1, #0x1
    str r0, [r9, #0x0]
    ldr r0, [sp, #0x0]
    ldr r1, [r9, #0x0]
    ldr r0, [r0, #0x0]
    cmp r1, r0
    movge r0, r6
    strge r0, [r9, #0x0]
L_0204f928:
    ldr r0, [sp, #0xc8]
    ldr r1, =0x414b
    bl func_0202dfac
    cmp r0, #0x0
    beq L_0204f97c
    ldr r1, [r9, #0x0]
    mov r0, #0x1
    str r0, [sp, #0x4]
    sub r0, r1, #0x1
    str r0, [r9, #0x0]
    ldr r0, [r9, #0x0]
    cmp r0, #0x0
    bge L_0204f97c
    ldr r0, [sp, #0x0]
    ldr r0, [r0, #0x0]
    sub r0, r0, #0x1
    str r0, [r9, #0x0]
    ldr r0, [r9, #0x0]
    cmp r0, #0x0
    movlt r0, #0x0
    strlt r0, [r9, #0x0]
L_0204f97c:
    ldr r0, [r9, #0x0]
    cmp r0, #0x0
    movlt r0, #0x0
    strlt r0, [r9, #0x0]
    movlt r0, #0x1
    strlt r0, [sp, #0x4]
    ldr r1, [r9, #0x0]
    ldr r0, [r8, #0x0]
    cmp r1, r0
    strlt r1, [r8, #0x0]
    ldr r2, [r8, #0x0]
    ldr r1, [r9, #0x0]
    add r0, r2, #0x15
    cmp r1, r0
    blt L_0204f9d8
L_0204f9b8:
    ldr r0, [r8, #0x0]
    add r0, r0, #0x1
    str r0, [r8, #0x0]
    ldr r2, [r8, #0x0]
    ldr r1, [r9, #0x0]
    add r0, r2, #0x15
    cmp r1, r0
    bge L_0204f9b8
L_0204f9d8:
    cmp r2, #0x0
    ble L_0204f9fc
    ldr r0, =0x394965c3
    bl func_0205d044
    mov r2, r0
    ldr r1, =data_020bbf50
    mov r0, #0x3
    bl func_0202e230
    b L_0204fa08
L_0204f9fc:
    ldr r1, =data_020bbf63
    mov r0, #0x3
    bl func_0202e230
L_0204fa08:
    ldr r0, [sp, #0xc4]
    cmp r0, #0x0
    beq L_0204fa6c
    ldr r0, [r8, #0x0]
    cmp r0, #0x0
    bne L_0204fa68
    ldr r0, [r9, #0x0]
    cmp r0, #0x0
    bne L_0204fa50
    ldr r0, =0x3949d9a6
    bl func_0205d044
    mov r2, r0
    ldr r1, =data_020bbf64
    mov r0, #0x2
    bl func_0202e230
    mov r0, #0x0
    swpb r0, r0, [r7]
    b L_0204fa68
L_0204fa50:
    ldr r0, =0x3949d9a6
    bl func_0205d044
    mov r2, r0
    ldr r1, =data_020bbf6d
    mov r0, #0x1
    bl func_0202e230
L_0204fa68:
    add r6, r6, #0x1
L_0204fa6c:
    add r1, sp, #0x8
    mov r0, r10
    bl func_0200ee10
    cmp r0, #0x0
    beq L_0204fb04
    add r4, sp, #0x1c
    mov r11, #0x1
    mov r5, #0x2
L_0204fa8c:
    ldr r0, [sp, #0x14]
    cmp r0, #0x0
    bne L_0204faf0
    ldr r0, [r8, #0x0]
    cmp r6, r0
    blt L_0204faec
    add r0, r0, #0x15
    cmp r6, r0
    bge L_0204faec
    ldr r0, [r9, #0x0]
    cmp r0, r6
    bne L_0204fadc
    ldr r1, =data_020bbf76
    mov r0, r5
    mov r2, r4
    bl func_0202e230
    mov r0, r7
    mov r1, r4
    bl func_02016d30
    b L_0204faec
L_0204fadc:
    ldr r1, =data_020bbf7d
    mov r0, r11
    mov r2, r4
    bl func_0202e230
L_0204faec:
    add r6, r6, #0x1
L_0204faf0:
    mov r0, r10
    add r1, sp, #0x8
    bl func_0200ee10
    cmp r0, #0x0
    bne L_0204fa8c
L_0204fb04:
    ldr r0, [r8, #0x0]
    add r0, r0, #0x15
    cmp r6, r0
    ble L_0204fb2c
    ldr r0, =0x394965c3
    bl func_0205d044
    mov r2, r0
    ldr r1, =data_020bbf50
    mov r0, #0x3
    bl func_0202e230
L_0204fb2c:
    ldr r1, [sp, #0x0]
    mov r0, r10
    str r6, [r1, #0x0]
    bl func_0200ecec
    ldr r0, [sp, #0x4]
    add sp, sp, #0x9c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
