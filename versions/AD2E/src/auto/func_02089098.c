/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209abe4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209abe4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_0215424c[];
extern u8 data_02154350[];
extern u8 data_0215422c[];
extern void func_0208dd94(u32 a, u32 b);
extern void func_02073328(u8 *p, s32 a, s32 b);
extern void func_02070bb4(u8 *p, s32 a, s32 b);
void func_02089098(void) {
    u8 *piVar1;
    piVar1 = data_0215424c;
    if (*(s32 *) piVar1 == 0) {
        func_0208dd94(0, 0);
        func_02073328(piVar1, (s32) * (s16 *) (data_02154350 + 0x20), 0x14);
        func_02070bb4(piVar1, 8, (s32) * (s16 *) (data_0215422c + 0x24));
        return;
    }
}
