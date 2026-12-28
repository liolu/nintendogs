#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020705a8();
extern void func_0207ce40();
extern void func_020ba634();
extern void func_020bab9c();
extern void func_020babac();
extern void func_020bac74();
extern void func_020bac84();
extern void func_020bad18();
extern void func_020bd68c();
extern void func_020bfa20();
extern char data_02153900[];
extern char data_02153908[];
extern char data_02153924[];
extern char data_02153928[];
extern char data_0215392c[];
extern char data_0215394c[];
extern char data_02153950[];
extern char data_0215397c[];
extern char data_02153984[];
extern char data_0215399c[];
extern char data_021539c4[];
extern char data_02153b5c[];
extern char data_027c0b30[];
// clang-format off
asm void func_020bcee4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    bl func_020bad18
    ldr r0, =data_02153900
    ldr r1, =0xbb8c
    ldr r0, [r0, #0x0]
    mov r2, #0x4
    bl func_0207ce40
    ldr r1, =data_02153928
    add r2, r0, #0xc
    str r0, [r1, #0x0]
    ldr r1, =data_0215397c
    ldr r0, =data_0215392c
    str r2, [r1, #0x0]
    bl func_020705a8
    ldr r7, =data_02153984
    mov r8, #0x0
    ldr r4, =data_0215399c
    mov r5, r7
    mov r6, #0x14
L_02096ef8:
    mov r0, r7
    bl func_020bac74
    mov r0, r7
    mov r1, r6
    bl func_020bac84
    ldr r0, [r5, r8, lsl #0x2]
    add r7, r7, #0x4
    str r0, [r4, r8, lsl #0x2]
    add r8, r8, #0x1
    cmp r8, #0x3
    blo L_02096ef8
    ldr r0, =data_02153900
    mov r1, #0x2000
    ldr r0, [r0, #0x0]
    mov r2, #0x20
    bl func_0207ce40
    ldr r2, =data_0215394c
    mov r1, #0x2000
    str r0, [r2, #0x0]
    bl func_020bd68c
    ldr r2, =data_0215397c
    ldr r1, =data_02153908
    mov r4, #0x0
    swpb r0, r4, [r1]
    ldr r3, [r2, #0x0]
    ldr r1, =data_02153924
    ldr r0, =data_02153950
    mov r2, #0x1
    ldr r6, =data_02153b5c
    ldr r5, =data_021539c4
    str r3, [r1, #0x0]
    str r2, [r0, #0x0]
L_02096f78:
    mov r0, r6
    bl func_020babac
    mov r0, r5
    bl func_020babac
    add r4, r4, #0x1
    cmp r4, #0x3
    add r6, r6, #0x88
    add r5, r5, #0x88
    blo L_02096f78
    mov r0, #0x2
    bl func_020bab9c
    ldr r0, =data_027c0b30
    mov r1, #0x20
    bl func_020ba634
    bl func_020bfa20
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
