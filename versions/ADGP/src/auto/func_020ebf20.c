/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d9bd0 from projets/nintendogs-shiba-friends/src/donor/func_020d9bd0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed short s16;
extern int data_0215bc98;
extern void func_02088424(int a);
extern void func_02088470();
extern void func_0207e644();
void func_020ebf20(void) {
    int iVar4;
    int *piVar3;
    int iVar2;
    int flag;

    iVar4 = 0;
    iVar2 = 0;
    do {
        piVar3 = (int *) (data_0215bc98 + 0x30 + iVar2);
        flag   = (piVar3[3] & 0x10U) ? 1 : 0;
        if (flag != 0) {
            func_02088424((int) piVar3);
            func_02088470(piVar3);
        }
        if ((int *) piVar3[0x13] != (int *) 0x0) {
            func_0207e644(piVar3[0x13]);
            piVar3[0x13] = 0;
        }
        iVar4 = (s16) (iVar4 + 1);
        iVar2 = iVar2 + 0x54;
    } while (iVar4 < 3);
    data_0215bc98 = 0;
}
