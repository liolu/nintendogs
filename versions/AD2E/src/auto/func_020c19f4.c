/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02121328 from projets/nintendogs-shiba-friends/src/donor/func_02121328.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern int data_02156ec0;
extern u32 data_02156ecc[];
extern void func_0206fc80(int a);
extern void func_0206f6c4(void);
extern void func_020bef34(void);
void func_020c19f4(void) {
    int iVar3;

    func_0206fc80(0xffff);
    func_0206f6c4();
    iVar3                        = 0;
    *(int *) (data_02156ec0 + 4) = 0;
    do {
        data_02156ecc[iVar3] = 0;
        iVar3                = iVar3 + 1;
    } while (iVar3 < 0x10);
    *(int *) (data_02156ec0 + 0x10c) = 0;
    *(int *) (data_02156ec0 + 0x110) = 0;
    *(int *) (data_02156ec0 + 0x124) = 0;
    *(int *) (data_02156ec0 + 0x128) = 0;
    func_020bef34();
}
