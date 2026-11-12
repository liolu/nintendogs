/* func_020b6c38 from projets/nintendogs-dachshund/src/auto/func_020b6c38.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_02002e58();
extern void func_02002e60();
extern void func_020038b8();
extern void func_020042e8();
extern void func_02005900();
extern void func_02006700();
extern void func_020068c0();
extern void func_020068c4();
extern void func_020075c8();
extern void func_0209aac4();
extern void func_020a1b40();
extern void func_0208c3bc();
extern void func_02090cf8();
extern void func_02096040();
extern void func_02096168();
extern void func_02097b4c();
extern void func_02099404();
extern void func_020b6da8();
extern char data_021326d8[];
extern char data_021592c0[];
extern char func_02006734[];
extern char func_020067d8[];
extern char func_020068a0[];
// clang-format off
asm void func_020b6c38(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    bl func_02002e60
    bl func_02002e58
    mov r3, #0xff
    mov r2, #0x0
    add r1, sp, #0x4
    mov r5, r0
    strh r3, [sp, #0x4]
    strh r2, [sp, #0x6]
    bl func_020068c4
    mov r0, r5
    mov r1, #0x4
    bl func_020068c0
    ldr r1, =func_020068a0
    mov r0, #0x0
    bl func_02006700
    ldr r1, =func_020067d8
    mov r0, #0x1
    bl func_02006700
    ldr r1, =func_02006734
    mov r0, #0x2
    bl func_02006700
    mov r0, r5
    mov r1, #0x0
    bl func_0208c3bc
    mov r0, r5
    mov r1, #0x1
    bl func_02090cf8
    bl func_0209aac4
    cmp r0, #0x0
    beq L_021200b8
    mov r0, r5
    mov r1, #0x3
    mov r2, #0x0
    bl func_02096040
L_021200b8:
    mov r0, r5
    bl func_020b6da8
    mov r4, r0
    mov r0, r5
    bl func_020075c8
    mov r0, r5
    mov r1, #0x10
    bl func_020038b8
    mov r2, #0x0
    strh r2, [r0, #0x0]
    strh r2, [r0, #0x2]
    str r2, [r0, #0x4]
    ldr r1, =data_021326d8
    str r2, [r0, #0x8]
    ldrb r1, [r1, #0x0]
    add r2, r0, #0xc
    ldr r3, =data_021592c0
    swpb r1, r1, [r2]
    str r0, [r3, #0x0]
    mov r0, r4
    bl func_020042e8
    bl func_02099404
    bl func_02096168
    cmp r0, #0x0
    beq L_02120140
    mov r0, #0x0
    ldr r1, =0x4b1
    mov r2, r0
    mov r3, r0
    str r0, [sp, #0x0]
    bl func_02097b4c
    mov r0, #0x43
    bl func_020a1b40
    b L_0212016c
L_02120140:
    ldr r1, =data_021592c0
    mov r2, #0x0
    ldr r3, [r1, #0x0]
    mov r0, #0x1
    strh r0, [r3, #0x0]
    ldr r3, [r1, #0x0]
    ldr r1, =0x838
    strh r2, [r3, #0x2]
    mov r3, r2
    str r2, [sp, #0x0]
    bl func_02097b4c
L_0212016c:
    bl func_02005900
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
