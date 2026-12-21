#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020cd450(void) {
    and r2, r0, #0x80000000
    mov ip, r0, lsr #0x17
    mov r3, r0, lsl #0x9
    ands ip, ip, #0xff
    beq L_020cd480
    cmp ip, #0xff
    beq L_020cd4ac
L_020cd46c:
    add ip, ip, #0x380
    mov r0, r3, lsl #0x14
    orr r1, r2, r3, lsr #0xc
    orr r1, r1, ip, lsl #0x14
    bx lr
L_020cd480:
    cmp r3, #0x0
    bne L_020cd494
    mov r1, r2
    mov r0, #0x0
    bx lr
L_020cd494:
    mov r3, r3, lsr #0x1
    clz ip, r3
    movs r3, r3, lsl ip
    rsb ip, ip, #0x1
    add r3, r3, r3
    b L_020cd46c
L_020cd4ac:
    cmp r3, #0x0
    bhi L_020cd4c4
    ldr r1, =0x7ff00000
    orr r1, r1, r2
    mov r0, #0x0
    bx lr
L_020cd4c4:
    mvn r0, #0x0
    bic r1, r0, #0x80000000
    bx lr
}
// clang-format on
