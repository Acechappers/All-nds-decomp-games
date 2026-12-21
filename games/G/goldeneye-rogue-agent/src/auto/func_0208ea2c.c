#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02004ac8();
extern void func_02030f14();
extern void func_02031664();
extern void func_020316a8();
extern void func_02031930();
extern void func_02031974();
extern void func_020325fc();
extern void func_020326a8();
extern void func_0208ddc8();
extern char data_020bdd90[];
extern char data_020bddb4[];
// clang-format off
asm void func_0208ea2c(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x34
    ldr r5, [sp, #0x48]
    ldr r4, [sp, #0x4c]
    str r5, [sp, #0x0]
    str r4, [sp, #0x4]
    ldr r7, [sp, #0x50]
    mov r6, r0
    mov r5, r2
    mov r4, r3
    str r7, [sp, #0x8]
    bl func_0208ddc8
    ldr r1, =data_020bdd90
    ldr r0, =0x129
    str r1, [r6, #0x0]
    mov r1, #0x0
    str r1, [r6, #0x13c]
    str r1, [r6, #0x140]
    str r1, [r6, #0x144]
    add r1, r6, r0
    mov r0, #0x1
    swpb r0, r0, [r1]
    add r0, r6, #0x118
    bl func_020326a8
    mov r2, r6
    add r0, r6, #0x118
    mov r1, #0x0
    bl func_020325fc
    add r2, r6, #0x10
    ldr r1, [r2, #0x0]
    mov r0, r6
    bic r1, r1, #0x2
    str r1, [r2, #0x0]
    ldr r1, [r2, #0x0]
    orr r1, r1, #0x9
    str r1, [r2, #0x0]
    bl func_02031664
    mov r0, r6
    bl func_02031930
    ldr r1, =data_020bddb4
    mov r0, r6
    bl func_02030f14
    mov r0, r6
    bl func_02031974
    mov r0, r6
    mov r1, #0x0
    bl func_020316a8
    ldr r0, [r5, #0x0]
    add r7, sp, #0xc
    str r0, [r6, #0x3c]
    ldr r0, [r5, #0x4]
    mov lr, r7
    str r0, [r6, #0x40]
    ldr r0, [r5, #0x8]
    add ip, r6, #0x18
    str r0, [r6, #0x44]
    ldmia r4!, {r0, r1, r2, r3}
    stmia r7!, {r0, r1, r2, r3}
    ldmia r4!, {r0, r1, r2, r3}
    stmia r7!, {r0, r1, r2, r3}
    ldr r0, [r4, #0x0]
    add r5, ip, #0x18
    str r0, [r7, #0x0]
    ldmia lr!, {r0, r1, r2, r3}
    stmia ip!, {r0, r1, r2, r3}
    ldmia lr!, {r0, r1, r2, r3}
    stmia ip!, {r0, r1, r2, r3}
    ldr r0, [lr, #0x0]
    str r0, [ip, #0x0]
    ldr r2, [r5, #0x4]
    ldr r1, [r5, #0x8]
    ldr r0, [r5, #0x0]
    str r0, [r6, #0xfc]
    str r2, [r6, #0x100]
    str r1, [r6, #0x104]
    ldr r1, [r6, #0xfc]
    ldr r0, [r6, #0x100]
    ldr r2, [r6, #0x104]
    orr r0, r1, r0
    orrs r0, r2, r0
    beq L_0208eb7c
    add r0, r6, #0xfc
    mov r1, r0
    bl func_02004ac8
L_0208eb7c:
    ldr r0, [sp, #0x4c]
    ldr r2, [r6, #0xfc]
    mov r1, #0x800
    smull r4, r3, r2, r0
    adds r4, r4, r1
    adc r2, r3, #0x0
    mov r3, r4, lsr #0xc
    orr r3, r3, r2, lsl #0x14
    str r3, [r6, #0xfc]
    ldr r2, [r6, #0x100]
    ldr r3, [sp, #0x50]
    smull r5, r4, r2, r0
    adds r5, r5, r1
    adc r2, r4, #0x0
    mov r4, r5, lsr #0xc
    orr r4, r4, r2, lsl #0x14
    str r4, [r6, #0x100]
    ldr r4, [r6, #0x104]
    mov r2, #0x1
    smull r5, r0, r4, r0
    adds r1, r5, r1
    adc r0, r0, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    str r1, [r6, #0x104]
    str r3, [r6, #0x108]
    mov r0, r6
    str r2, [r6, #0x138]
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
