#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02001000();
extern void func_02001394();
extern void func_02001650();
extern void func_0200beec();
extern void func_02024ff0();
extern void func_02050e3c();
extern void func_0205cfbc();
extern void func_020712f8();
extern void func_020714b8();
extern void func_020841a4();
extern void func_02084380();
extern void func_0208441c();
extern void func_02084cbc();
extern void func_02084e10();
extern void func_02088ba8();
extern void func_02090ce0();
extern void func_020911a0();
extern void func_020911d0();
extern void func_02091560();
extern void func_020916a8();
extern void func_020916b8();
extern void func_020a4ac4();
extern void func_020adf6c();
extern void func_020aecec();
extern char data_020bc330[];
extern char data_020bcc20[];
extern char data_020bd360[];
extern char data_020bd364[];
extern char data_020bd368[];
extern char data_020bd36c[];
extern char data_020bd374[];
extern char data_020bd53c[];
extern char data_020bdca0[];
extern char data_020bdcad[];
extern char data_020bdcb8[];
extern char data_020bdcc4[];
extern char data_020bdccd[];
extern char data_020bdce4[];
extern char data_020bdced[];
extern char data_020bdcfa[];
extern char data_020dedb8[];
extern char data_020dedbc[];
extern char data_020dedd4[];
extern char data_020dedd8[];
extern char data_020deddc[];
extern char data_020dede0[];
extern char data_020dede8[];
extern char data_020dedec[];
extern char data_020dedf0[];
extern char data_020dedf4[];
extern char data_020dedf8[];
// clang-format off
asm void func_02001fe4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r3, =data_020dede0
    mov r2, #0x0
    str r2, [sp, #0x0]
    mov r4, r0
    str r2, [r3, #0x0]
    cmp r1, #0x0
    bne L_0200206c
    mov r0, r2
    strh r0, [sp, #0x18]
    ldrh r0, [sp, #0x18]
    ldr r1, =data_020bd374
    mov r2, #0x44
    bl func_0200beec
    ldr r5, =data_020bd374
    mov r7, #0x0
    ldr r0, =data_020bd364
    add r1, r5, #0x4
    ldr r0, [r0, #0x0]
    add r2, r5, #0x7
    orr r0, r0, #0x1e000
    str r0, [r5, #0xc]
    swpb r0, r7, [r1]
    mov r6, #0x80
    swpb r0, r7, [r2]
    add r3, r5, #0x5
    swpb r0, r4, [r3]
    str r6, [r5, #0x8]
    str r7, [r5, #0x10]
    str r7, [r5, #0x14]
    str r7, [r5, #0x18]
    bl func_020916b8
    b L_02002098
L_0200206c:
    bl func_02001394
    ldr r0, =data_020bd374
    ldr r3, =data_020dede0
    ldrb r2, [r0, #0x4]
    add r1, r0, #0x5
    mov r6, #0x1
    sub r5, r2, #0x1
    add r2, r0, #0x4
    swpb r0, r4, [r1]
    swpb r0, r5, [r2]
    str r6, [r3, #0x0]
L_02002098:
    ldr r0, =data_020bd374
    ldr r1, =data_020bd53c
    ldrb r2, [r0, #0x4]
    mov r0, #0x30
    ldr r11, =0xed96abf6
    mla r9, r2, r0, r1
    ldr r5, =data_020dede0
    ldr r4, =data_020bcc20
    ldr r6, =data_020dedbc
    mov r8, #0x1
    mov r7, #0x0
L_020020c4:
    bl func_02084e10
    ldr r0, =data_020bd374
    ldr r1, [r6, #0x0]
    ldr r0, [r0, #0x10]
    mov r0, r0, lsr #0x11
    and r0, r0, #0xf
    orr r0, r1, r0
    str r0, [r6, #0x0]
    bl func_02050e3c
    ldr r0, [r0, #0xc0]
    cmp r0, #0x0
    beq L_02002100
    mov r0, r11
    bl func_0205cfbc
    bl func_020a4ac4
L_02002100:
    ldr r0, [r9, #0x0]
    ldr r1, [r5, #0x0]
    bl func_02084cbc
    bl func_020adf6c
    ldr r0, [r5, #0x0]
    cmp r0, #0x0
    bne L_02002128
    bl func_0208441c
    mov r10, r0
    b L_02002134
L_02002128:
    bl func_020841a4
    bl func_02088ba8
    mov r10, r8
L_02002134:
    bl func_02084380
    str r7, [r6, #0x0]
    bl func_02050e3c
    ldr r0, [r0, #0xc0]
    cmp r0, #0x0
    beq L_0200215c
    ldr r0, [r4, #0x0]
    cmp r0, #0x3
    movne r1, r7
    bne L_02002168
L_0200215c:
    bl func_02050e3c
    mov r1, r8
    str r7, [r0, #0xc0]
L_02002168:
    cmp r1, #0x0
    beq L_020020c4
    cmp r10, #0x2
    moveq r0, #0x1
    streq r0, [sp, #0x0]
    beq L_02002708
    cmp r10, #0x0
    bne L_020021a0
    ldr r0, =data_020bdca0
    mov r1, #0x0
    bl func_02001000
    mov r0, #0x1
    str r0, [sp, #0x0]
    b L_02002708
L_020021a0:
    cmp r10, #0x4
    bne L_020021cc
    ldr r0, =data_020bdcad
    mov r1, #0x0
    bl func_02001000
    ldr r0, =data_020bd374
    ldrb r2, [r0, #0x4]
    add r1, r0, #0x4
    add r0, r2, #0x1
    swpb r0, r0, [r1]
    b L_02002708
L_020021cc:
    cmp r10, #0x5
    moveq r0, #0x1
    streq r0, [sp, #0x0]
    beq L_02002708
    cmp r10, #0x3
    beq L_02002708
    ldr r0, =data_020dede0
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02002308
    ldr r0, =data_020bd374
    mov r5, #0x0
    ldrb r1, [r0, #0x4]
    ldr r2, =data_020bd53c
    mov r0, #0x30
    mla r7, r1, r0, r2
    ldr r0, =data_020bcc20
    mov r6, r5
    mov r4, r5
    mov r8, r5
    ldr r3, [r0, #0x0]
    b L_02002244
L_02002224:
    ldr r2, [r7, #0x10]
    ldr r1, [r7, #0xc]
    ldr r0, [r7, #0x8]
    orr r6, r6, r2
    orr r5, r5, r1
    orr r4, r4, r0
    add r7, r7, #0xc
    add r8, r8, #0x1
L_02002244:
    cmp r8, r3
    bgt L_02002254
    cmp r8, #0x2
    ble L_02002224
L_02002254:
    bl func_02090ce0
    ldr r1, =data_020bd374
    ldr r2, [r1, #0x14]
    orr r0, r2, r0
    str r0, [r1, #0x14]
    bl func_02091560
    bl func_020916a8
    ldr r1, =data_020bd374
    ldr r0, =0xffe
    ldr r2, [r1, #0x14]
    and r2, r2, r0
    cmp r2, r0
    bne L_02002294
    ldr r0, [r1, #0x8]
    ands r0, r0, #0x800000
    orreq r4, r4, #0x800000
L_02002294:
    ldr r7, =data_020bd374
    ldr r10, =data_020bd360
    ldr r9, =data_020bd364
    ldr r8, =data_020bd368
    ldr r11, [r10, #0x0]
    ldr r3, [r9, #0x0]
    ldr r2, [r8, #0x0]
    ldr r1, [r7, #0x10]
    ldr r0, [r7, #0xc]
    ldr ip, [r7, #0x8]
    orr r11, r11, r4
    str r11, [r10, #0x0]
    ldr r10, =data_020dede8
    ldr r11, =data_020dedec
    str r4, [r10, #0x0]
    ldr r10, =data_020deddc
    orr r4, ip, r4
    orr r3, r3, r5
    orr r2, r2, r6
    orr r1, r1, r6
    orr r0, r0, r5
    str r5, [r11, #0x0]
    str r6, [r10, #0x0]
    str r3, [r9, #0x0]
    str r2, [r8, #0x0]
    str r1, [r7, #0x10]
    str r0, [r7, #0xc]
    str r4, [r7, #0x8]
    b L_0200230c
L_02002308:
    bl func_020911a0
L_0200230c:
    ldr r0, =data_020bd374
    ldrb r0, [r0, #0x4]
    cmp r0, #0x6
    bne L_02002340
    ldr r0, =data_020bcc20
    ldr r0, [r0, #0x0]
    cmp r0, #0x2
    blt L_02002330
    bl func_020712f8
L_02002330:
    ldr r0, =data_020bdcb8
    mov r1, #0x0
    bl func_02001000
    b L_02002354
L_02002340:
    cmp r0, #0x0
    bne L_02002354
    ldr r0, =data_020bdcc4
    mov r1, #0x0
    bl func_02001000
L_02002354:
    ldr r0, =data_020bdccd
    mov r1, #0x0
    bl func_02001000
    ldr r0, =data_020dede0
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02002374
    bl func_020911d0
L_02002374:
    ldr r1, =data_020bd374
    ldr r0, =data_020dede0
    ldrb r2, [r1, #0x4]
    ldr r0, [r0, #0x0]
    add r1, r1, #0x4
    add r2, r2, #0x1
    cmp r0, #0x0
    swpb r0, r2, [r1]
    bne L_020023c0
    ldr r0, =data_020bdce4
    mov r1, #0x0
    bl func_02001000
    ldr r1, =0xc11e1b9
    cmp r0, r1
    bne L_020023c0
    ldr r0, =data_020bd374
    ldrb r0, [r0, #0x5]
    bl func_02001650
    bl func_020714b8
L_020023c0:
    ldr r0, =data_020bd374
    ldr r2, =data_020dede0
    ldrb r3, [r0, #0x4]
    mov r1, #0x0
    str r1, [r2, #0x0]
    cmp r3, #0x6
    addhi sp, sp, #0x1c
    movhi r0, r1
    ldmhifd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxhi lr
    ldr r0, [r0, #0x8]
    ands r0, r0, #0x3f00
    beq L_02002708
    cmp r3, #0x6
    bhi L_02002708
    ldr r0, =data_020bdced
    bl func_02001000
    ldr r1, =0xf0039ec1
    cmp r0, r1
    moveq r1, #0x1
    streq r1, [sp, #0x0]
    b L_020026f0
L_02002418:
    ldr r1, =0xe8aec7ff
    ldr r2, =data_020bd53c
    add r0, r0, r1
    mov r1, #0x30
    mla r9, r0, r1, r2
    str r0, [sp, #0x4]
    ldr r1, =data_020bd36c
    sub r0, r0, #0x8
    add r0, r1, r0
    str r0, [sp, #0x8]
    mov r0, #0x1
    str r0, [sp, #0xc]
    mov r0, #0x78
    str r0, [sp, #0x10]
    mov r0, #0x9
    ldr r5, =data_020dedbc
    ldr r4, =data_020dedf8
    ldr r11, =data_020bc330
    mov r8, #0x5
    mov r10, #0x0
    str r0, [sp, #0x14]
    mvn r7, #0x0
L_02002470:
    mov r0, r8
    bl func_020aecec
    ldr r1, [r5, #0x0]
    ldr r2, [r9, #0x2c]
    orr r3, r1, #0x40
    ldr r0, =data_020dedb8
    str r3, [r5, #0x0]
    str r2, [r0, #0x0]
    ldr r0, [sp, #0x8]
    add r1, r4, #0x1
    ldrb r0, [r0, #0x0]
    add r2, r11, #0x5
    orr r3, r3, r0
    swpb r0, r10, [r1]
    str r3, [r5, #0x0]
    ldr r0, [sp, #0x10]
    add r1, r11, #0x7
    swpb r0, r0, [r2]
    orr r0, r3, #0x10000
    str r0, [r5, #0x0]
    ldr r0, [sp, #0xc]
    swpb r0, r0, [r4]
    ldr r0, [sp, #0xc]
    strh r0, [r4, #0x2]
    ldr r0, =0x7270e00
    str r0, [r4, #0x4]
    swpb r0, r8, [r1]
    add r1, r11, #0x4
    ldr r0, [sp, #0x14]
    swpb r0, r0, [r1]
    bl func_02084e10
    ldr r0, [r9, #0x0]
    mov r1, r10
    bl func_02084cbc
    mov r0, r7
    bl func_02024ff0
    bl func_0208441c
    mov r6, r0
    bl func_02084380
    mov r0, r7
    bl func_020aecec
    swpb r0, r10, [r4]
    str r10, [r5, #0x0]
    cmp r6, #0x3
    beq L_02002470
    cmp r6, #0x1
    bne L_020026bc
    ldr r6, =data_020bd374
    ldr r0, [sp, #0x4]
    ldrb r7, [r6, #0x7]
    ldr r5, =data_020dedd4
    sub r0, r0, #0x7
    mov r1, #0x1
    orr r0, r7, r1, lsl r0
    add r1, r6, #0x7
    ldr r4, =data_020dedf4
    ldr r3, =data_020dedf0
    swpb r0, r0, [r1]
    ldr r2, =data_020bcc20
    str r10, [r5, #0x0]
    str r10, [r4, #0x0]
    str r10, [r3, #0x0]
    ldr r0, [r2, #0x0]
    b L_020025d8
L_02002570:
    ldr r7, [r5, #0x0]
    ldr r1, [r9, #0x10]
    ldr r2, [r4, #0x0]
    orr r1, r7, r1
    str r1, [r5, #0x0]
    ldr r1, [r9, #0xc]
    ldr r7, [r3, #0x0]
    orr r1, r2, r1
    str r1, [r4, #0x0]
    ldr r1, [r9, #0x8]
    ldr r2, [r6, #0x10]
    orr r1, r7, r1
    str r1, [r3, #0x0]
    ldr r1, [r9, #0x10]
    ldr r7, [r6, #0xc]
    orr r1, r2, r1
    str r1, [r6, #0x10]
    ldr r1, [r9, #0xc]
    ldr r2, [r6, #0x8]
    orr r1, r7, r1
    str r1, [r6, #0xc]
    ldr r1, [r9, #0x8]
    add r9, r9, #0xc
    orr r1, r2, r1
    str r1, [r6, #0x8]
    add r10, r10, #0x1
L_020025d8:
    cmp r10, r0
    bgt L_020025e8
    cmp r10, #0x2
    ble L_02002570
L_020025e8:
    ldr r0, [sp, #0x4]
    cmp r0, #0xd
    bne L_02002614
    ldr r0, =data_020bd364
    ldr r0, [r0, #0x0]
    and r0, r0, #0x1e0000
    cmp r0, #0x1e0000
    ldreq r0, =data_020dedf4
    ldreq r1, [r0, #0x0]
    orreq r1, r1, #0x200000
    streq r1, [r0, #0x0]
L_02002614:
    ldr r4, =data_020dedd4
    ldr r2, =data_020dedf4
    ldr r0, =data_020dedf0
    ldr r3, =data_020bd364
    ldr r6, [r4, #0x0]
    ldr r5, =data_020bd368
    ldr r1, =data_020bd360
    ldr r7, [r5, #0x0]
    ldr r4, [r3, #0x0]
    ldr r2, [r2, #0x0]
    orr r6, r7, r6
    orr r4, r4, r2
    ldr r2, [r1, #0x0]
    ldr r0, [r0, #0x0]
    str r6, [r5, #0x0]
    orr r0, r2, r0
    str r0, [r1, #0x0]
    ldr r0, [sp, #0x4]
    str r4, [r3, #0x0]
    cmp r0, #0x8
    beq L_02002678
    cmp r0, #0xa
    beq L_02002678
    cmp r0, #0xc
    bne L_02002684
L_02002678:
    ldr r0, =data_020bdcad
    mov r1, #0x0
    bl func_02001000
L_02002684:
    ldr r0, =data_020bdcfa
    mov r1, #0x0
    bl func_02001000
    ldr r1, =0xc11e1b9
    cmp r0, r1
    bne L_020026ac
    ldr r0, =data_020bd374
    ldrb r0, [r0, #0x5]
    bl func_02001650
    bl func_020714b8
L_020026ac:
    ldr r0, =data_020dedd8
    mov r1, #0x0
    str r1, [r0, #0x0]
    b L_020026c8
L_020026bc:
    ldr r0, =data_020dedd8
    mov r1, #0x1
    str r1, [r0, #0x0]
L_020026c8:
    ldr r0, =data_020bdced
    mov r1, #0x0
    bl func_02001000
    ldr r1, =0xf0039ec1
    mov r2, #0x0
    cmp r0, r1
    moveq r1, #0x1
    streq r1, [sp, #0x0]
    ldr r1, =data_020dedd8
    str r2, [r1, #0x0]
L_020026f0:
    ldr r1, =0x17513809
    cmp r0, r1
    blo L_02002708
    ldr r1, =0x1751380e
    cmp r0, r1
    bls L_02002418
L_02002708:
    ldr r0, [sp, #0x0]
    cmp r0, #0x0
    beq L_02002098
    bl func_020adf6c
    mov r0, #0x1
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
