#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02016d30();
extern void func_02016e08();
// clang-format off
asm void func_0202e81c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    mov r8, r0
    mov r7, r2
    mov r5, r8
    mov r6, #0x0
    bl func_02016d30
    mov r4, #0xa
L_0202e838:
    mov r0, r5
    bl func_02016e08
    cmp r0, r7
    addlo r6, r6, #0x1
    blo L_0202e88c
    add r0, r5, r7
    sub r1, r0, #0x1
    ldrsb r0, [r1, #0x0]
    cmp r0, #0x20
    bne L_0202e870
    swpb r0, r4, [r1]
    add r5, r1, #0x1
    b L_0202e88c
L_0202e86c:
    sub r1, r1, #0x1
L_0202e870:
    ldrsb r0, [r1, #0x0]
    cmp r0, #0x20
    beq L_0202e884
    cmp r1, r5
    bhi L_0202e86c
L_0202e884:
    swpb r0, r4, [r1]
    add r5, r1, #0x1
L_0202e88c:
    cmp r6, #0x0
    beq L_0202e838
    mov r0, r8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
