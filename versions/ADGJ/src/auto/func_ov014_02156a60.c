#include "m2c.h"

#include "globals.h"
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_ov014_02156a60(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    ldr r0, =data_ov014_02157c20
    mov r6, #0x0
    ldr r3, [r0, #0x0]
    ldr r1, [r3, #0xd08]
    ldr r5, [r3, #0xd04]
    add r1, r1, #0x1
    add r4, r5, #0x1
    add r2, r1, r1, lsr #0x1f
    add r1, r4, r4, lsr #0x1f
    mov r11, r2, asr #0x1
    cmp r11, #0x0
    mov r8, r1, asr #0x1
    ble L_0215558c
    mov r2, r6
    mov r4, r6
    ldr r9, =0xd0c
L_0215554c:
    mov r7, r4
    cmp r5, #0x0
    ble L_02155580
    mov r1, r6, lsl #0x4
L_0215555c:
    add r3, r1, r3
    add r3, r7, r3
    add r5, r3, r9
    swpb r3, r2, [r5]
    add r7, r7, #0x1
    ldr r3, [r0, #0x0]
    ldr r5, [r3, #0xd04]
    cmp r7, r5
    blt L_0215555c
L_02155580:
    add r6, r6, #0x1
    cmp r6, r11
    blt L_0215554c
L_0215558c:
    ldr r0, [r3, #0xd08]
    mov r4, #0x0
    cmp r0, #0x0
    ble L_021555f0
    ldr r9, =data_ov014_02157c20
    mov r1, r4
    mov r2, r4
    ldr r5, =0xd8c
L_021555ac:
    mov r3, r2
    cmp r8, #0x0
    ble L_021555dc
    mov r0, r4, lsl #0x3
L_021555bc:
    ldr r6, [r9, #0x0]
    add r6, r0, r6
    add r6, r3, r6
    add r7, r6, r5
    add r3, r3, #0x1
    cmp r3, r8
    swpb r6, r1, [r7]
    blt L_021555bc
L_021555dc:
    ldr r3, [r9, #0x0]
    add r4, r4, #0x1
    ldr r0, [r3, #0xd08]
    cmp r4, r0
    blt L_021555ac
L_021555f0:
    ldr r0, [r3, #0xd04]
    mov r6, #0x0
    cmp r0, #0x0
    ble L_021556b0
    ldr r1, =data_ov014_02157c20
    mov r4, r6
    mov lr, r6
    mov r2, #0x1
    ldr r0, =0xd0c
L_02155614:
    ldr r3, [r3, #0xd08]
    mov r9, lr
    mov r7, lr
    sub r10, r11, #0x1
    subs r5, r3, #0x1
    bmi L_0215569c
L_0215562c:
    ldr r3, [r1, #0x0]
    add r3, r6, r3
    add ip, r3, r5, lsl #0x4
    ldrb ip, [ip, #0xc04]
    cmp ip, #0x0
    bne L_02155664
    cmp r7, #0x0
    beq L_02155664
    add r3, r3, r10, lsl #0x4
    add r7, r3, r0
    swpb r3, r9, [r7]
    mov r9, r4
    mov r7, r4
    sub r10, r10, #0x1
L_02155664:
    ldr r3, [r1, #0x0]
    add r3, r6, r3
    add ip, r3, r5, lsl #0x4
    ldrb ip, [ip, #0xc04]
    cmp ip, #0x1
    bne L_02155694
    cmp r5, #0x0
    addeq r3, r3, r10, lsl #0x4
    add r9, r9, #0x1
    addeq ip, r3, r0
    swpeqb r3, r9, [ip]
    mov r7, r2
L_02155694:
    subs r5, r5, #0x1
    bpl L_0215562c
L_0215569c:
    ldr r3, [r1, #0x0]
    add r6, r6, #0x1
    ldr r5, [r3, #0xd04]
    cmp r6, r5
    blt L_02155614
L_021556b0:
    ldr r0, [r3, #0xd08]
    mov r7, #0x0
    cmp r0, #0x0
    ble L_0215577c
    ldr r1, =data_ov014_02157c20
    ldr r0, =0xd8c
    mov ip, r7
    str r7, [sp, #0x0]
    mov r2, #0x1
L_021556d4:
    ldr r3, [r3, #0xd04]
    ldr r5, [sp, #0x0]
    sub r9, r8, #0x1
    mov r4, r5
    subs r6, r3, #0x1
    bmi L_02155768
    mov lr, r7, lsl #0x3
L_021556f0:
    ldr r3, [r1, #0x0]
    add r10, r3, r7, lsl #0x4
    add r10, r6, r10
    ldrb r10, [r10, #0xc04]
    cmp r10, #0x0
    bne L_0215572c
    cmp r4, #0x0
    beq L_0215572c
    add r3, lr, r3
    add r3, r9, r3
    add r4, r3, r0
    swpb r3, r5, [r4]
    mov r5, ip
    mov r4, ip
    sub r9, r9, #0x1
L_0215572c:
    ldr r3, [r1, #0x0]
    add r10, r3, r7, lsl #0x4
    add r10, r6, r10
    ldrb r10, [r10, #0xc04]
    cmp r10, #0x1
    bne L_02155760
    cmp r6, #0x0
    addeq r3, r3, r7, lsl #0x3
    addeq r3, r9, r3
    add r5, r5, #0x1
    addeq r10, r3, r0
    swpeqb r3, r5, [r10]
    mov r4, r2
L_02155760:
    subs r6, r6, #0x1
    bpl L_021556f0
L_02155768:
    ldr r3, [r1, #0x0]
    add r7, r7, #0x1
    ldr r4, [r3, #0xd08]
    cmp r7, r4
    blt L_021556d4
L_0215577c:
    cmp r11, #0x0
    mov r4, #0x0
    ble L_021557f4
    ldr r6, =data_ov014_02157c20
    mov r1, r4
L_02155790:
    ldr r0, [r3, #0xd04]
    mov r2, r1
    cmp r0, #0x0
    ble L_021557e8
    sub r0, r4, r11
    add r0, r0, #0x8
    mov r5, r0, lsl #0x5
    mov r0, r4, lsl #0x4
L_021557b0:
    ldr r9, [r6, #0x0]
    add r3, r5, #0x8
    add r7, r0, r9
    add r7, r2, r7
    ldrb r7, [r7, #0xd0c]
    add r3, r9, r3, lsl #0x1
    add r2, r2, #0x1
    add r7, r7, #0x8
    strh r7, [r3, #0x4]
    ldr r3, [r6, #0x0]
    add r5, r5, #0x1
    ldr r7, [r3, #0xd04]
    cmp r2, r7
    blt L_021557b0
L_021557e8:
    add r4, r4, #0x1
    cmp r4, r11
    blt L_02155790
L_021557f4:
    ldr r0, [r3, #0xd08]
    mov r2, #0x0
    cmp r0, #0x0
    addle sp, sp, #0x4
    ldmlefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxle lr
    ldr r4, =data_ov014_02157c20
    mov r0, r2
L_02155814:
    mov r1, r0
    cmp r8, #0x0
    ble L_02155860
    add r3, r2, #0x8
    mov r3, r3, lsl #0x5
    mov r7, r2, lsl #0x3
L_0215582c:
    ldr r9, [r4, #0x0]
    sub r5, r3, r8
    add r6, r7, r9
    add r6, r1, r6
    ldrb r6, [r6, #0xd8c]
    add r5, r5, #0x8
    add r1, r1, #0x1
    add r6, r6, #0x8
    add r5, r9, r5, lsl #0x1
    strh r6, [r5, #0x4]
    cmp r1, r8
    add r3, r3, #0x1
    blt L_0215582c
L_02155860:
    ldr r1, [r4, #0x0]
    add r2, r2, #0x1
    ldr r1, [r1, #0xd08]
    cmp r2, r1
    blt L_02155814
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
