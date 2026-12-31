/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
extern char data_027c0000[];
extern void func_01ffdef0();
// clang-format off
asm void func_01ffde40(void) {
    mov ip, #67108864
    str ip, [ip, #520]
    ldr r1, =data_027c0000
    add r1, r1, #16320
    add r1, r1, #60
    mov r0, #0
    str r0, [r1]
    ldr r1, =0x4000180
L_01ffde60:
    ldrh r0, [r1]
    and r0, r0, #15
    cmp r0, #1
    bne L_01ffde60
    mov r0, #256
    strh r0, [r1]
    mov r0, #0
    ldr r3, =0x27ffd9c
    ldr r4, [r3]
    ldr r1, =0x27ffd80
    mov r2, #128
    bl func_01ffdef0
    str r4, [r3]
    ldr r1, =0x27fff80
    mov r2, #128
    bl func_01ffdef0
    ldr r1, =0x4000180
L_01ffdea4:
    ldrh r0, [r1]
    and r0, r0, #15
    cmp r0, #1
    beq L_01ffdea4
    mov r0, #0
    strh r0, [r1]
    ldr r3, =0x27ffe00
    ldr ip, [r3, #36]
    mov lr, ip
    ldr r11, =0x27fff80
    ldmia r11, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10}
    mov r11, #0
    bx ip
}
// clang-format on
