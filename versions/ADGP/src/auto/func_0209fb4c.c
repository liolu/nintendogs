/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209fa4c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209fa4c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern s32 data_02158ffc[];
extern s32 data_02158fdc[];
extern s32 func_0209e560(void);
extern void func_0207136c(s32 *p, s32 v);
u32 func_0209fb4c(s32 param_1) {
    s32 *piVar1;
    s32 iVar2;
    s32 iVar3;

    piVar1           = data_02158ffc;
    iVar2            = func_0209e560();
    iVar3            = *piVar1;
    data_02158fdc[2] = -1;
    if (iVar3 != 0 && iVar2 == 0) {
        func_0207136c(piVar1, param_1);
        piVar1[0x40] = 0;
        return 1;
    }
    return 0;
}
