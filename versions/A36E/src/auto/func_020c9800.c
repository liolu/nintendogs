/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d9bd0 from projets/nintendogs-shiba-friends/src/donor/func_020d9bd0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed short s16;
extern int data_02154930;
extern void func_02087760(int a);
extern void func_020877ac();
extern void func_0207d8c0();
void func_020c9800(void) {
    int iVar4;
    int *piVar3;
    int iVar2;
    int flag;

    iVar4 = 0;
    iVar2 = 0;
    do {
        piVar3 = (int *) (data_02154930 + 0x30 + iVar2);
        flag   = (piVar3[3] & 0x10U) ? 1 : 0;
        if (flag != 0) {
            func_02087760((int) piVar3);
            func_020877ac(piVar3);
        }
        if ((int *) piVar3[0x13] != (int *) 0x0) {
            func_0207d8c0(piVar3[0x13]);
            piVar3[0x13] = 0;
        }
        iVar4 = (s16) (iVar4 + 1);
        iVar2 = iVar2 + 0x54;
    } while (iVar4 < 3);
    data_02154930 = 0;
}
