/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b0a90 from projets/nintendogs-shiba-friends/src/donor/func_020b0a90.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
extern u32 data_021538c0;
extern u32 data_0213f288;
extern int func_01ffdb08(int a);
extern int func_0202816c(int a);
extern int func_020280f0(int a);
extern int func_0208d378(int a, u32 b);
int func_020b0a90(int param_1, u32 param_2) {
    int iVar3 = (int) &data_0213f288;
    int iVar2 = func_01ffdb08((int) *(s16 *) (*(int *) &data_021538c0 + 14));
    if (param_1 == 0x30002) {
        goto caseA;
    }
    if (param_1 != 0x30005) {
        goto done;
    }
    goto caseB;
caseA:
    iVar3 = func_0202816c(iVar2) + 0x78;
    goto done;
caseB:
    if (iVar2 == 0) {
        goto done;
    }
    iVar3 = func_0208d378(func_020280f0(iVar2), param_2);
done:
    return iVar3;
}
