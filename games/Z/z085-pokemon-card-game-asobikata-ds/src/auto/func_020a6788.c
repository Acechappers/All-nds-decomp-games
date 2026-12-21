#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a6618();
extern char data_020d2b18[];
extern char data_020d2b24[];
// clang-format off
asm void func_020a6788(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x10
    cmp r2, #0x8
    movlt r4, r2
    movge r6, #0x3
    clzlt r4, r4
    rsblt r6, r4, #0x1f
    cmp r3, #0x8
    movlt r4, r3
    movge r5, #0x3
    clzlt r4, r4
    rsblt r5, r4, #0x1f
    ldr r4, =data_020d2b24
    ldr lr, [sp, #0x20]
    add r5, r4, r5, lsl #0x3
    add r4, r5, r6, lsl #0x1
    ldrb r4, [r4, #0x1]
    ldr ip, [sp, #0xc]
    ldrb r5, [r5, r6, lsl #0x1]
    bic r6, ip, #0xff
    ldr ip, =data_020d2b18
    str lr, [sp, #0x0]
    orr r5, r6, r5
    bic lr, r5, #0xff00
    mov r4, r4, lsl #0x18
    str ip, [sp, #0x4]
    orr r4, lr, r4, lsr #0x10
    str r4, [sp, #0x8]
    bl func_020a6618
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
