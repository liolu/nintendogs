/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b3968 from projets/nintendogs-shiba-friends/src/donor/func_020b3968.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
extern u32 data_02159290;
extern u32 data_021424f8;
extern int func_01ffdb08(int a);
extern int func_0202817c(int a);
extern int func_02028100(int a);
extern int func_0208fa18(int a, u32 b);
int func_020b3968(int param_1, u32 param_2) {
    int iVar3 = (int) &data_021424f8;
    int iVar2 = func_01ffdb08((int) *(s16 *) (*(int *) &data_02159290 + 14));
    if (param_1 == 0x30002) {
        goto caseA;
    }
    if (param_1 != 0x30005) {
        goto done;
    }
    goto caseB;
caseA:
    iVar3 = func_0202817c(iVar2) + 0x78;
    goto done;
caseB:
    if (iVar2 == 0) {
        goto done;
    }
    iVar3 = func_0208fa18(func_02028100(iVar2), param_2);
done:
    return iVar3;
}
