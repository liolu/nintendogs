/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209f848 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209f848.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern int data_02154350;
extern void func_02070e7c(int *a, int b, int c);
u32 func_0208dd94(int param_1, int param_2) {
    int *piVar2;
    int iVar3;
    u16 uVar1;
    u16 uVar4;

    piVar2                        = (int *) &data_02154350;
    iVar3                         = *piVar2;
    *(s16 *) ((int) piVar2 + 0xe) = (s16) param_1;
    if (iVar3 != 0) {
        if (piVar2[7] != 0) {
            uVar4                 = *(u16 *) ((int) piVar2 + 0x1a);
            uVar1                 = *(u16 *) (piVar2 + 6);
            *(u16 *) (piVar2 + 6) = 0;
            piVar2[7]             = 0;
            param_2               = (int) uVar4 - (int) uVar1;
        }
        iVar3 = *(s16 *) ((int) piVar2 + 12) * param_1;
        func_02070e7c(piVar2, iVar3 / 100, param_2);
        return 1;
    }
    return 0;
}
