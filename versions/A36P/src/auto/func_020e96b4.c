#include "m2c.h"

#include "globals.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020e96b4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r2, =data_027c0bb8
    ldrsb r8, [r2, #0x0]
    cmp r8, #0x3
    beq L_020e96d4
    cmp r8, #0x1
    bne L_020e9738
L_020e96d4:
    mov r3, #0x24
    mul r6, r0, r3
    mov r2, #0x9
    mov r4, #0x3
    ldr r0, =data_02132f4d
    mul r7, r8, r2
    ldr r3, =data_02132f4c
    add r0, r0, r6
    mul r4, r1, r4
    add r2, r3, r6
    ldr r5, =data_02132f4e
    add r1, r7, r2
    add r3, r5, r6
    add r0, r7, r0
    add r2, r7, r3
    ldrb r1, [r4, r1]
    ldrb r0, [r4, r0]
    ldrb r2, [r4, r2]
    add sp, sp, #0xc
    orr r0, r1, r0, lsl #0x5
    orr r0, r0, r2, lsl #0xa
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020e9738:
    ldr r2, =data_027c0bc0
    ldr ip, [r2, #0x0]
    cmp ip, #0x1e
    mov lr, ip, lsl #0x7
    subhs r2, ip, #0x1e
    movhs lr, r2, lsl #0x7
    ldr r2, =data_027c0bc4
    ldr r3, [r2, #0x0]
    cmp r3, #0x6
    bne L_020e987c
    cmp ip, #0x1e
    bhs L_020e97f4
    mov r4, #0x24
    mov r2, #0x3
    mul r7, r0, r4
    ldr r4, =data_02132f68
    mul r2, r1, r2
    add r4, r4, r7
    ldr r5, =data_02132f67
    ldr r8, =data_02132f4d
    add r5, r5, r7
    ldr r9, =data_02132f69
    ldr r6, =data_02132f4c
    ldrb r4, [r2, r4]
    add r11, sp, #0x1
    ldr r10, =data_02132f4e
    swpb r4, r4, [r11]
    add r8, r8, r7
    ldrb r4, [r2, r8]
    add r8, sp, #0x7
    ldrb r5, [r2, r5]
    add r9, r9, r7
    add r6, r6, r7
    add r7, r10, r7
    add r10, sp, #0x0
    swpb r5, r5, [r10]
    ldrb r10, [r2, r9]
    ldrb r9, [r2, r6]
    ldrb r7, [r2, r7]
    add r5, sp, #0x2
    swpb r4, r4, [r8]
    add r2, sp, #0x8
    add r6, sp, #0x6
    swpb r10, r10, [r5]
    swpb r5, r9, [r6]
    swpb r4, r7, [r2]
    b L_020e987c
L_020e97f4:
    mov r4, #0x24
    mov r2, #0x3
    mul r7, r0, r4
    ldr r4, =data_02132f4d
    mul r2, r1, r2
    add r4, r4, r7
    ldr r5, =data_02132f4c
    ldr r8, =data_02132f56
    add r5, r5, r7
    ldr r9, =data_02132f4e
    ldr r6, =data_02132f55
    ldrb r4, [r2, r4]
    add r11, sp, #0x1
    ldr r10, =data_02132f57
    swpb r4, r4, [r11]
    add r8, r8, r7
    ldrb r4, [r2, r8]
    add r8, sp, #0x7
    ldrb r5, [r2, r5]
    add r9, r9, r7
    add r6, r6, r7
    add r7, r10, r7
    add r10, sp, #0x0
    swpb r5, r5, [r10]
    ldrb r10, [r2, r9]
    ldrb r9, [r2, r6]
    ldrb r7, [r2, r7]
    add r5, sp, #0x2
    swpb r4, r4, [r8]
    add r2, sp, #0x8
    add r6, sp, #0x6
    swpb r10, r10, [r5]
    swpb r5, r9, [r6]
    swpb r4, r7, [r2]
L_020e987c:
    cmp r3, #0x12
    bne L_020e99a0
    cmp ip, #0x1e
    bhs L_020e9918
    mov r3, #0x24
    mul r6, r0, r3
    mov r2, #0x3
    ldr r0, =data_02132f5f
    ldr r4, =data_02132f55
    ldr r3, =data_02132f56
    ldr r7, =data_02132f60
    mul r5, r1, r2
    add r11, r7, r6
    add r0, r0, r6
    ldr r9, =data_02132f57
    ldr r8, =data_02132f5e
    add r2, r9, r6
    add r1, r8, r6
    add r4, r4, r6
    add r3, r3, r6
    ldrb r0, [r5, r0]
    add r10, sp, #0x7
    ldrb r4, [r5, r4]
    add r6, sp, #0x0
    ldrb r3, [r5, r3]
    add r7, sp, #0x1
    ldrb r2, [r5, r2]
    add r8, sp, #0x2
    ldrb r1, [r5, r1]
    ldrb r11, [r5, r11]
    add r9, sp, #0x6
    swpb r0, r0, [r10]
    add r5, sp, #0x8
    swpb r4, r4, [r6]
    swpb r3, r3, [r7]
    swpb r2, r2, [r8]
    swpb r1, r1, [r9]
    swpb r0, r11, [r5]
    b L_020e99a0
L_020e9918:
    mov r3, #0x24
    mul r6, r0, r3
    mov r2, #0x3
    ldr r0, =data_02132f68
    ldr r4, =data_02132f5e
    ldr r3, =data_02132f5f
    ldr r7, =data_02132f69
    mul r5, r1, r2
    add r11, r7, r6
    add r0, r0, r6
    ldr r9, =data_02132f60
    ldr r8, =data_02132f67
    add r2, r9, r6
    add r1, r8, r6
    add r4, r4, r6
    add r3, r3, r6
    ldrb r0, [r5, r0]
    add r10, sp, #0x7
    ldrb r4, [r5, r4]
    add r6, sp, #0x0
    ldrb r3, [r5, r3]
    add r7, sp, #0x1
    ldrb r2, [r5, r2]
    add r8, sp, #0x2
    ldrb r1, [r5, r1]
    ldrb r11, [r5, r11]
    add r9, sp, #0x6
    swpb r0, r0, [r10]
    add r5, sp, #0x8
    swpb r4, r4, [r6]
    swpb r3, r3, [r7]
    swpb r2, r2, [r8]
    swpb r1, r1, [r9]
    swpb r0, r11, [r5]
L_020e99a0:
    add r7, sp, #0x6
    add r6, sp, #0x0
    add r5, sp, #0x3
    rsb r4, lr, #0x1000
    mov r8, #0x0
    mov r1, #0x1f
L_020e99b8:
    ldrb r0, [r7, #0x0]
    ldrb r3, [r6, #0x0]
    add r8, r8, #0x1
    mul r2, r0, lr
    mla r0, r3, r4, r2
    mov r0, r0, asr #0xc
    cmp r0, #0x1f
    movgt r0, r1
    swpb r0, r0, [r5]
    cmp r8, #0x3
    add r7, r7, #0x1
    add r6, r6, #0x1
    add r5, r5, #0x1
    blt L_020e99b8
    ldrb r1, [sp, #0x3]
    ldrb r0, [sp, #0x4]
    ldrb r2, [sp, #0x5]
    orr r0, r1, r0, lsl #0x5
    orr r0, r0, r2, lsl #0xa
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
