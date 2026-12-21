#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a0d78();
extern char data_020e1f60[];
// clang-format off
asm void func_020aef78(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    bl func_020a0d78
    ldr r0, =data_020e1f60
    mov r2, #0x0
    add r1, r0, #0x7
    swpb r0, r2, [r1]
    mov r0, #0x1
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
