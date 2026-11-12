/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020da434 from projets/nintendogs-shiba-friends/src/donor/func_020da434.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern int data_0215a034;
extern u32 func_020038a8(int *a, int b);
extern void func_020fdc5c(int *a);
extern void func_020fd470(void *a);
extern void func_020fdb30(void);
extern void func_020fe4cc(void);
int func_020fe444(int *param_1) {
    int iVar2;
    int iVar3;
    int iVar4;

    iVar2         = func_020038a8(param_1, 0x14);
    iVar3         = 0;
    data_0215a034 = iVar2;
    do {
        *(u16 *) (data_0215a034 + iVar3 * 2)     = 0;
        iVar4                                    = (iVar3 + 1) * 0x10000;
        *(u32 *) (data_0215a034 + iVar3 * 4 + 8) = 0;
        iVar3                                    = iVar4 >> 0x10;
    } while (iVar3 < 3);
    func_020fdc5c(param_1);
    func_020fd470((void *) func_020fe4cc);
    func_020fdb30();
    return data_0215a034;
}
