#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_020ba774[];
// clang-format off
asm void func_0203f81c(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr ip, =data_020ba774
    add r3, r0, #0x19
    ldr ip, [ip, #0x0]
    mov lr, #0x0
    str ip, [r0, #0xc]
    ldrb r2, [r2, #0x13]
    swpb r2, r2, [r3]
    str r1, [r0, #0x8]
    ldrb r1, [r0, #0x19]
    cmp r1, #0x0
    addls sp, sp, #0x4
    ldmlsfd sp!, {lr}
    bxls lr
L_0203f858:
    orr r2, lr, #0x100
    add r1, r0, lr, lsl #0x1
    strh r2, [r1, #0x1a]
    ldrb r1, [r0, #0x19]
    add lr, lr, #0x1
    cmp lr, r1
    blo L_0203f858
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
