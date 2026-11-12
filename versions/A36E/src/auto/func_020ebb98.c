/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210f4b4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0210f4b4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed char s8;
extern u32 data_02142f08;
extern void func_020d9b48(int a, void *b, int c);
extern void func_02041d98(int a);
void func_020ebb98(int param_1) {
    int iVar1;

    *(u32 *) (param_1 + 0x1c) = 0;
    func_020d9b48(0xe, (void *) &data_02142f08, 2);
    iVar1 = 0;
    do {
        func_02041d98((int) (s8) iVar1);
        iVar1 = iVar1 + 1;
    } while (iVar1 < 3);
}
