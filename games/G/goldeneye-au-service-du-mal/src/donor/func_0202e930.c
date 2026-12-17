/* compiler: 2.0/sp1p5  */
/* func_0202e948 from goldeneye-rogue-agent/src/auto/func_0202e948.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200793c();
extern void func_0200799c();
extern void func_02008010();
extern void func_02008078();
extern void func_0200bf64();
extern char data_020b62cc[];
extern char data_020b64cc[];
extern char data_020c30d0[];
extern char data_020c30d4[];
extern char data_020c30dc[];
extern char data_020c36dc[];
// clang-format off
asm void func_0202e930(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0xc
    ldr r3, =0x4000014
    mov r1, #0x0
    ldr r0, =data_020b64cc
    mov r2, #0x2000
    str r1, [r3, #0x0]
    bl func_0200799c
    ldr r0, =data_020b62cc
    mov r1, #0x0
    mov r2, #0x200
    bl func_02008078
    ldr r0, =data_020b64cc
    mov r1, #0x0
    mov r2, #0x2000
    bl func_0200793c
    ldr r0, =data_020b62cc
    mov r1, #0x0
    mov r2, #0x200
    bl func_02008010
    mov r0, #0x0
    str r0, [sp, #0x0]
    ldr r0, [sp, #0x0]
    ldr r1, =data_020c36dc
    mov r2, #0x800
    bl func_0200bf64
    mov r1, #0x0
    str r1, [sp, #0x4]
    ldr r2, =data_020c30d4
    ldr r0, [sp, #0x4]
    swpb r1, r1, [r2]
    ldr r1, =data_020c30dc
    mov r2, #0x600
    bl func_0200bf64
    mov r0, #0x0
    ldr r1, =data_020c30d0
    swpb r0, r0, [r1]
    add sp, sp, #0xc
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
