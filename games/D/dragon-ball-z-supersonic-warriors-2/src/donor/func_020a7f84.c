/* compiler: 2.0/sp1p5  */
/* func_02059170 from children-of-mana/src/auto/func_02059170.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern void func_020ab460();
extern void func_020ab5b4();
extern s32 data_020d50d4;
// clang-format off
asm void func_020a7f84(void) {
    stmfd sp!, {r4, lr}
    ldr r3, =data_020d50d4
    mov r4, r0
    ldr r0, [r3]
    mvn ip, #0x0
    mov lr, r1
    mov r3, r2
    cmp r0, ip
    mov ip, #0x6400000
    beq L_020171e8
    cmp r3, #0x30
    bls L_020171e8
    mov r1, r4
    add r2, ip, lr
    bl func_020ab460
    ldmfd sp!, {r4, lr}
    bx lr
L_020171e8:
    mov r0, r4
    mov r2, r3
    add r1, ip, lr
    bl func_020ab5b4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
