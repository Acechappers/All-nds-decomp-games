#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0203135c();
extern void func_02031dac();
extern void func_0203acd4();
extern char data_020c3a38[];
extern char data_020c3ae0[];
// clang-format off
asm void func_02032a4c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrb r0, [r4, #0x10]
    ands r0, r0, #0x4
    beq L_02032ab0
    ldr r1, [r4, #0x4]
    cmp r1, #0x0
    beq L_02032aa0
    ldr r0, [r4, #0xc]
    cmp r0, #0x0
    beq L_02032a7c
    bl func_0203135c
L_02032a7c:
    ldr r1, [r4, #0x4]
    ldr r0, =data_020c3a38
    bl func_0203acd4
    mov r0, #0x0
    str r0, [r4, #0x4]
    add r1, r4, #0x10
    ldrb r0, [r1, #0x0]
    bic r0, r0, #0x4
    swpb r0, r0, [r1]
L_02032aa0:
    ldr r0, [r4, #0x8]
    cmp r0, #0x0
    beq L_02032ab0
    bl func_02031dac
L_02032ab0:
    ldr r1, =data_020c3ae0
    ldr r0, [r1, #0x0]
    cmp r0, #0x0
    beq L_02032ae0
L_02032ac0:
    cmp r0, r4
    ldreq r0, [r4, #0x0]
    streq r0, [r1, #0x0]
    beq L_02032ae0
    mov r1, r0
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02032ac0
L_02032ae0:
    mov r0, r4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
