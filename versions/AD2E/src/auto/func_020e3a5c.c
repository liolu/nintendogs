/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210a484 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0210a484.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 data_02144a78;
extern void func_020d5a48(int a, int *b, u32 c, u32 d, u32 e);
extern void func_020d5c44(int a, int b, int c, int d);
void func_020e3a5c(int *param_1) {
    u32 uVar1;
    u32 uVar2;
    int iVar4;
    int *piVar3;
    u16 *puVar5;

    uVar1  = 0xffff;
    piVar3 = param_1 + 0x3c;
    iVar4  = 0;
    do {
        iVar4                       = iVar4 + 1;
        *(u16 *) ((int) piVar3 + 4) = (u16) uVar1;
        uVar2                       = 0xffff;
        piVar3                      = piVar3 + 4;
    } while (iVar4 < 0x14);
    piVar3 = param_1 + 0x3c;
    iVar4  = 0;
    puVar5 = (u16 *) &data_02144a78;
    do {
        if (*puVar5 == uVar2) {
            break;
        }
        func_020d5a48(2, piVar3, *puVar5, 0x100, 0);
        iVar4  = iVar4 + 1;
        piVar3 = piVar3 + 4;
        puVar5 = puVar5 + 1;
    } while (iVar4 < 0x14);
    *param_1 = 0;
    func_020d5c44(2, (int) (param_1 + 0x3c), *param_1, 0x10);
}
