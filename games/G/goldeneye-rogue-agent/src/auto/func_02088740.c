#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02004fcc();
extern void func_0200b00c();
extern void func_02014974();
extern void func_02016cbc();
extern void func_0202de4c();
extern void func_0202dec8();
extern void func_0202e090();
extern void func_0202e19c();
extern void func_0202e2b4();
extern void func_0202e38c();
extern void func_0202e610();
extern void func_0202e8a0();
extern void func_0202e948();
extern void func_0202ea5c();
extern void func_0202ead0();
extern void func_0202f090();
extern void func_0202f4b8();
extern void func_0202fea0();
extern void func_0202fed0();
extern void func_020367f0();
extern void func_02039150();
extern void func_0205cfbc();
extern void func_0206959c();
extern char data_020bc310[];
extern char data_020bcc18[];
extern char data_020bcc1c[];
extern char data_020bcc34[];
extern char data_020bccf2[];
extern char data_020bcf47[];
extern char data_020c2bec[];
extern char data_020ded90[];
extern char data_020ded94[];
extern char data_020dedc8[];
// clang-format off
asm void func_02088740(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x94
    ldr r2, =data_020ded90
    mov r3, #0x0
    ldr r1, [r2, #0x0]
    mov r4, r0
    str r3, [sp, #0x2c]
    ands r0, r1, #0x1
    bne L_02088784
    ldr r0, =data_020bcc18
    orr r3, r1, #0x1
    ldr r0, [r0, #0x0]
    ldr r1, =data_020ded94
    add r0, r0, r0, lsr #0x1f
    mov r0, r0, asr #0x1
    str r0, [r1, #0x0]
    str r3, [r2, #0x0]
L_02088784:
    add r0, sp, #0x70
    mov r1, r4
    mov r2, #0xc
    bl func_02016cbc
    add r1, sp, #0x7c
    mov r5, #0x0
    swpb r0, r5, [r1]
    add r2, sp, #0x78
    add r1, sp, #0x24
    mov r3, #0x8
L_020887ac:
    ldrsb r0, [r2, #0x0]
    add r5, r5, #0x1
    cmp r5, #0x4
    swpb r0, r0, [r1]
    add r1, r1, #0x1
    add r2, r2, #0x1
    add r3, r3, #0x1
    blt L_020887ac
    add r5, sp, #0x28
    mov r3, #0x0
    swpb r3, r3, [r5]
    ldr r1, =data_020bcf47
    add r0, sp, #0x7d
    add r2, sp, #0x24
    bl func_02014974
    ldr r1, =data_020bccf2
    add r0, sp, #0x30
    add r3, sp, #0x7d
    mov r2, r4
    bl func_02014974
    mov r2, #0x0
    mov r4, #0x10
    add r0, sp, #0x30
    add r1, sp, #0x2c
    mov r3, r2
    str r4, [sp, #0x0]
    bl func_0202f4b8
    movs r10, r0
    addeq sp, sp, #0x94
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r0, #0x1
    str r0, [sp, #0x4]
    mov r8, #0x0
    ldr r2, [sp, #0x4]
    ldr r0, =0x400106c
    mov r1, r8
    mov r9, r10
    mov r7, r8
    mov r6, r8
    str r8, [sp, #0x8]
    str r2, [sp, #0xc]
    str r8, [sp, #0x10]
    bl func_02004fcc
    mov r0, #0x2
    bl func_0202ea5c
    ldr r0, =0x400006c
    mov r1, r8
    bl func_02004fcc
    bl func_0202e948
    bl func_0202e8a0
    bl func_0202dec8
    mov r0, #0x6
    str r0, [sp, #0x14]
    mov r0, #0x16
    str r0, [sp, #0x1c]
    mov r0, #0x17
    str r0, [sp, #0x18]
    mov r0, #0x2
    mov r11, #0x20
    mov r5, r8
    mov r4, #0x7
    str r0, [sp, #0x20]
L_020888a8:
    ldr r0, =0xffff
    bl func_0202ead0
    bl func_02039150
    bl func_0202de4c
    ldr r1, =data_020dedc8
    str r0, [r1, #0x0]
    bl func_0200b00c
    ldr r0, [sp, #0xc]
    cmp r0, #0x1
    bne L_020888fc
    ldr r0, =data_020c2bec
    ldrh r0, [r0, #0x0]
    ands r0, r0, #0x9
    bne L_020888f4
    mov r0, r5
    mov r1, r5
    bl func_0202fea0
    cmp r0, #0x1
    bne L_02088920
L_020888f4:
    str r5, [sp, #0xc]
    b L_02088920
L_020888fc:
    ldr r0, [sp, #0x10]
    sub r0, r0, #0x1
    str r0, [sp, #0x10]
    ldr r0, =0x400006c
    ldr r1, [sp, #0x10]
    bl func_02004fcc
    ldr r0, =0x400106c
    ldr r1, [sp, #0x10]
    bl func_02004fcc
L_02088920:
    bl func_0206959c
    bl func_0202e090
    bl func_0202fed0
    ldr r0, =data_020bc310
    ldrb r0, [r0, #0x3]
    cmp r0, #0x0
    bne L_02088958
    ldr r0, =0x520b9acc
    bl func_0205cfbc
    mov r2, r0
    ldr r0, [sp, #0x14]
    ldr r1, [sp, #0x18]
    bl func_0202e2b4
    b L_02088988
L_02088958:
    ldr r0, =0x52301e18
    bl func_0205cfbc
    mov r2, r0
    ldr r0, [sp, #0x14]
    ldr r1, [sp, #0x1c]
    bl func_0202e2b4
    ldr r0, =0xf3d3a51a
    bl func_0205cfbc
    mov r2, r0
    ldr r0, [sp, #0x14]
    ldr r1, [sp, #0x18]
    bl func_0202e2b4
L_02088988:
    ldr r0, [sp, #0x2c]
    add r0, r10, r0
    cmp r9, r0
    bhs L_02088b18
    ldr r0, =0xffff
    bl func_0202ead0
    bl func_02039150
    bl func_0202de4c
    ldr r1, =data_020dedc8
    str r0, [r1, #0x0]
    bl func_0200b00c
    ldr r0, =data_020bcc1c
    ldr r1, [r0, #0x0]
    ldr r0, [sp, #0x8]
    cmp r0, r1
    ble L_02088afc
    ldr r0, [sp, #0x4]
    str r5, [sp, #0x8]
    cmp r0, #0x1
    bne L_02088a80
    ldrsb r0, [r10, r6]
    cmp r0, #0xd
    bne L_02088a30
L_020889e4:
    swpb r0, r11, [r10]
    add r1, r10, #0x1
    swpb r0, r5, [r1]
    mov r1, r8
    mov r0, r7
    mov r2, r4
    mov r3, r10
    bl func_0202e610
    ldr r0, =data_020bcc34
    add r8, r8, #0x1
    ldr r0, [r0, #0x0]
    mov r7, r5
    add r6, r6, #0x2
    add r9, r9, #0x2
    cmp r8, r0
    bge L_02088a30
    ldrsb r0, [r10, r6]
    cmp r0, #0xd
    beq L_020889e4
L_02088a30:
    ldr r0, =data_020bcc34
    ldr r0, [r0, #0x0]
    cmp r8, r0
    ldrge r0, [sp, #0x20]
    movge r8, r5
    strge r0, [sp, #0x4]
    bge L_02088afc
    ldrsb r1, [r10, r6]
    add r3, r10, #0x1
    mov r0, r7
    swpb r1, r1, [r10]
    mov r1, r8
    swpb r2, r5, [r3]
    mov r2, r4
    mov r3, r10
    bl func_0202e610
    add r7, r7, #0x1
    add r6, r6, #0x1
    add r9, r9, #0x1
    b L_02088afc
L_02088a80:
    cmp r0, #0x2
    bne L_02088afc
    ldrsb r0, [r10, r6]
    cmp r0, #0xd
    bne L_02088ad0
L_02088a94:
    swpb r0, r11, [r10]
    add r1, r10, #0x1
    swpb r0, r5, [r1]
    mov r0, r7
    mov r1, r8
    mov r2, r4
    mov r3, r10
    bl func_0202e38c
    mov r7, r5
    add r6, r6, #0x2
    add r9, r9, #0x2
    add r8, r8, #0x1
    ldrsb r0, [r10, r6]
    cmp r0, #0xd
    beq L_02088a94
L_02088ad0:
    swpb r0, r0, [r10]
    add r1, r10, #0x1
    swpb r0, r5, [r1]
    mov r0, r7
    mov r1, r8
    mov r2, r4
    mov r3, r10
    bl func_0202e38c
    add r7, r7, #0x1
    add r6, r6, #0x1
    add r9, r9, #0x1
L_02088afc:
    ldr r0, [sp, #0x8]
    add r0, r0, #0x1
    str r0, [sp, #0x8]
    ldr r0, =data_020dedc8
    ldr r0, [r0, #0x0]
    bl func_020367f0
    bl func_0202e19c
L_02088b18:
    ldr r0, =data_020dedc8
    ldr r0, [r0, #0x0]
    bl func_020367f0
    bl func_0202e19c
    ldr r1, [sp, #0x20]
    ldr r0, =0x4000540
    str r1, [r0, #0x0]
    ldr r0, [sp, #0x10]
    mvn r1, #0xf
    cmp r0, r1
    bgt L_020888a8
    bl func_0202e8a0
    bl func_0202e19c
    mov r0, r10
    mov r1, #0x0
    bl func_0202f090
    add sp, sp, #0x94
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
