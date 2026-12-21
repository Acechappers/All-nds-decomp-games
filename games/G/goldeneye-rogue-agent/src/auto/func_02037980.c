#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020405e0();
extern void func_02040674();
extern char data_020c4c24[];
extern char data_020c4c30[];
extern char data_020c4c3c[];
extern char data_020c4fbc[];
// clang-format off
asm void func_02037980(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    ldr r0, =data_020c4c30
    mov r1, #0x14
    bl func_02040674
    ldr r0, =data_020c4c24
    mov r1, #0x14
    bl func_02040674
    ldr r6, =data_020c4fbc
    mov r7, #0x0
    ldr r4, =data_020c4c24
    mov r5, r7
L_020379ac:
    add r1, r6, #0x2c
    swpb r0, r5, [r1]
    add r3, r6, #0x3c
    mov r0, r4
    mov r1, r6
    swpb r2, r7, [r3]
    bl func_020405e0
    add r7, r7, #0x1
    cmp r7, #0x10
    add r6, r6, #0x44
    blt L_020379ac
    ldr r8, =data_020c4c3c
    mov r7, #0x0
    mov r5, r7
    mov r6, #0xc
    mov r4, #0x1
L_020379ec:
    mov r0, r8
    mov r1, r6
    bl func_02040674
    mov r1, r5
    add r0, r8, #0xc
    bl func_02040674
    add r7, r7, #0x1
    str r4, [r8, #0x18]
    cmp r7, #0x20
    add r8, r8, #0x1c
    blt L_020379ec
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
