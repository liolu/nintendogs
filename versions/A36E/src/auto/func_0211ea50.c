/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02121328 from projets/nintendogs-shiba-friends/src/donor/func_02121328.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern int data_021563c0;
extern u32 data_021563cc[];
extern void func_0206f2d4(int a);
extern void func_0206ed18(void);
extern void func_0211c024(void);
void func_0211ea50(void) {
    int iVar3;

    func_0206f2d4(0xffff);
    func_0206ed18();
    iVar3                        = 0;
    *(int *) (data_021563c0 + 4) = 0;
    do {
        data_021563cc[iVar3] = 0;
        iVar3                = iVar3 + 1;
    } while (iVar3 < 0x10);
    *(int *) (data_021563c0 + 0x10c) = 0;
    *(int *) (data_021563c0 + 0x110) = 0;
    *(int *) (data_021563c0 + 0x124) = 0;
    *(int *) (data_021563c0 + 0x128) = 0;
    func_0211c024();
}
