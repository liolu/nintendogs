/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210ec9c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0210ec9c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed int s32;
typedef volatile u16 vu16;
extern s32 *data_02154ab4;
extern void func_0207d8c0(s32 a, s32 *b);
extern u64 func_0206c218(u16 a, s32 *b, u32 c);
extern void func_0207d504(s32 a, s32 b);
void func_020eb39c(s32 param_1, s32 param_2, u8 *param_3, s32 param_4) {
    s32 *piVar1;
    s32 iVar3;
    s32 *piVar2;
    vu16 zero;

    piVar1 = data_02154ab4;
    if (piVar1[0] != 0) {
        piVar2 = piVar1 + 2;
        iVar3  = 0;
        do {
            if (piVar2[2] != 0) {
                func_0207d8c0(piVar2[3], piVar1);
                zero   = 0;
                piVar1 = (s32 *) (u32) (func_0206c218(zero, piVar2, 0x10) >> 32);
            }
            iVar3  = iVar3 + 1;
            piVar2 = piVar2 + 4;
        } while (iVar3 < 10);
        func_0207d504(data_02154ab4[1], 0x434e535f);
        *data_02154ab4 = 0;
    }
}
