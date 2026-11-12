/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ed318 from projets/nintendogs-shiba-friends/src/donor/func_020ed318.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern int data_02154350[];
extern int data_02154358[];
extern void func_02070f88(void *p, int arg);
int func_0208c9ac(int arg) {
    int *piVar1 = data_02154350;
    int *piVar2 = data_02154358;
    if (piVar1[16] != 0) {
        piVar1[16]                                 = 0;
        *(short *) ((char *) piVar1 + 52)          = -1;
        piVar1[15]                                 = -1;
        *(unsigned short *) ((char *) piVar1 + 56) = 0;
        piVar1[17]                                 = 0;
        if (*piVar2 != 0) {
            func_02070f88(piVar2, arg);
        }
        if (*piVar1 != 0) {
            func_02070f88(piVar1, arg);
            return 1;
        }
    }
    return 0;
}
