/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

extern char data_02143724[];
extern char data_02143720[];
extern char data_02143728[];
extern char data_0214373c[];
extern char data_02143748[];
extern char data_02143758[];

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020037ec();
extern void func_02006b04();
extern void func_0208e568();
extern void func_020ae38c();
extern void func_020ae3e0();
extern void func_020ae410();
extern void func_020c660c();
extern void func_020c6720();
extern void func_020c6768();
extern void func_020c6ab8();
// clang-format off
asm void func_020fb6ac(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x94
    mov r4, #0xc
    mul r5, r1, r4
    mov r7, r0
    mov r4, r2
    ldr r0, =data_0212ed90
    mov r6, r3
    ldr r3, [r0, r5]
    ldr r2, =data_02143724
    add r0, sp, #0x4
    mov r1, #0x6
    ldr r5, =data_02143720
    bl func_0208e568
    ldrb r1, [sp, #0x8]
    add r2, sp, #0x8
    add r0, sp, #0xa
    add r1, r1, r4
    swpb r1, r1, [r2]
    ldr r2, =data_02143728
    add r3, sp, #0x4
    mov r1, #0x40
    bl func_0208e568
    mov r4, #0x0
    str r4, [r6, #0x0]
    str r4, [r6, #0x4]
    add r0, sp, #0x4c
    str r4, [r6, #0x8]
    bl func_020c6ab8
    add r0, sp, #0x4c
    add r1, sp, #0xa
    bl func_020c6768
    cmp r0, #0x0
    beq L_020c6b6c
    ldr r2, [sp, #0x70]
    ldr r1, [sp, #0x6c]
    mov r0, r7
    sub r8, r2, r1
    add r1, r8, #0xf
    bic r1, r1, #0xf
    add r1, r1, #0x60
    mov r2, #0x10
    bl func_020037ec
    movs r7, r0
    beq L_020c6b64
    add r9, r7, #0x60
    add r0, sp, #0x4c
    mov r1, r9
    mov r2, r8
    bl func_020c660c
    cmp r8, r0
    bne L_020c6b64
    mov r0, r7
    mov r1, r5
    mov r2, r9
    bl func_020ae410
    cmp r0, #0x0
    movne r4, r7
L_020c6b64:
    add r0, sp, #0x4c
    bl func_020c6720
L_020c6b6c:
    ldr r2, =data_0214373c
    add r7, sp, #0x4
    add r0, sp, #0xa
    mov r3, r5
    mov r1, #0x40
    str r7, [sp, #0x0]
    bl func_0208e568
    add r0, sp, #0xa
    bl func_020ae38c
    str r0, [r6, #0x0]
    mov r1, r7
    str r1, [sp, #0x0]
    ldr r2, =data_02143748
    add r0, sp, #0xa
    mov r3, r5
    mov r1, #0x40
    bl func_0208e568
    add r0, sp, #0xa
    bl func_020ae38c
    str r0, [r6, #0x4]
    mov r1, r7
    str r1, [sp, #0x0]
    ldr r2, =data_02143758
    mov r3, r5
    add r0, sp, #0xa
    mov r1, #0x40
    bl func_0208e568
    add r0, sp, #0xa
    bl func_020ae38c
    bl func_02006b04
    str r0, [r6, #0x8]
    mov r0, r4
    bl func_020ae3e0
    add sp, sp, #0x94
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
