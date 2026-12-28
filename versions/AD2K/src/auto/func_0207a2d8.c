/* compiler: 1.2/base */
/* compiler: 2.0/sp1p5 */
/* OS_SetIrqStackChecker from tom-and-jerry-tales/src/nitro/os/os_interrupt_2.c (close code in another game of this workspace), adapted by gamesim.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern u8 data_027c0000[];
extern char data_00000c00[];
void func_0207a2d8(void) {
    *(u32 *) ((u32) data_027c0000 + 0x3F80 - sizeof(u32))             = 0xFDDB597D;
    *(u32 *) ((u32) data_027c0000 + 0x3F80 - (s32) data_00000c00) = 0x7BF9DD5B;
}
