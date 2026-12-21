#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02023fb4();
extern void func_020500a8();
extern char data_020be060[];
// clang-format off
asm void func_02050f64(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_02023fb4
    ldr r0, =data_020be060
    mov r2, #0x0
    str r0, [r4, #0x0]
    str r2, [r4, #0x4c]
    mov r0, #0x5
    str r0, [r4, #0x10]
    add r1, r4, #0x56
    swpb r0, r0, [r1]
    add r1, r4, #0x57
    mov r0, #0x2
    swpb r0, r0, [r1]
    add r1, r4, #0x54
    str r2, [r4, #0x50]
    swpb r0, r2, [r1]
    ldr r1, =0x86dd1bcb
    mov r0, r4
    str r1, [r4, #0x70]
    bl func_020500a8
    mov r0, r4
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
