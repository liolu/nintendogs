/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020da434 from projets/nintendogs-shiba-friends/src/donor/func_020da434.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern int data_0215bc9c;
extern u32 func_020038b8(int *a, int b);
extern void func_020ebfb4(int *a);
extern void func_020eb7c8(void *a);
extern void func_020ebe88(void);
extern void func_020ec824(void);
int func_020ec79c(int *param_1) {
    int iVar2;
    int iVar3;
    int iVar4;

    iVar2         = func_020038b8(param_1, 0x14);
    iVar3         = 0;
    data_0215bc9c = iVar2;
    do {
        *(u16 *) (data_0215bc9c + iVar3 * 2)     = 0;
        iVar4                                    = (iVar3 + 1) * 0x10000;
        *(u32 *) (data_0215bc9c + iVar3 * 4 + 8) = 0;
        iVar3                                    = iVar4 >> 0x10;
    } while (iVar3 < 3);
    func_020ebfb4(param_1);
    func_020eb7c8((void *) func_020ec824);
    func_020ebe88();
    return data_0215bc9c;
}
