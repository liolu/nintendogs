/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02121328 from projets/nintendogs-shiba-friends/src/donor/func_02121328.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern int data_0215aba0;
extern u32 data_0215abac[];
extern void func_02070068(int a);
extern void func_0206faac(void);
extern void func_020d5398(void);
void func_020d7ef8(void) {
    int iVar3;

    func_02070068(0xffff);
    func_0206faac();
    iVar3                        = 0;
    *(int *) (data_0215aba0 + 4) = 0;
    do {
        data_0215abac[iVar3] = 0;
        iVar3                = iVar3 + 1;
    } while (iVar3 < 0x10);
    *(int *) (data_0215aba0 + 0x10c) = 0;
    *(int *) (data_0215aba0 + 0x110) = 0;
    *(int *) (data_0215aba0 + 0x124) = 0;
    *(int *) (data_0215aba0 + 0x128) = 0;
    func_020d5398();
}
