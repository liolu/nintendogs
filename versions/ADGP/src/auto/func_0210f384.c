/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210f4b4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0210f4b4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed char s8;
extern u32 data_021487a8;
extern void func_020fc66c(int a, void *b, int c);
extern void func_020421b8(int a);
void func_0210f384(int param_1) {
    int iVar1;

    *(u32 *) (param_1 + 0x1c) = 0;
    func_020fc66c(0xe, (void *) &data_021487a8, 2);
    iVar1 = 0;
    do {
        func_020421b8((int) (s8) iVar1);
        iVar1 = iVar1 + 1;
    } while (iVar1 < 3);
}
