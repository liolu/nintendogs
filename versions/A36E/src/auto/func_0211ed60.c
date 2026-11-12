/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02121638 from projets/nintendogs-shiba-friends/src/donor/func_02121638.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
extern int func_02110024(int v);
extern void func_01ffdb08(int v);
extern void func_0211082c(int *p, int v);
extern void func_02117110(int *a, int *b, int *c, int d, int e, int f);
extern int func_021054b0(void);
extern int *func_02103634(void);
extern void func_02111a38(int *a, int *b, int c, int d);
extern void func_02117308(int *a, int b);
void func_0211ed60(int *param_1, int param_2) {
    int iVar2;
    int iVar3;
    int aiStack_48[10];
    int local_20[4];

    iVar2 = func_02110024(-1);
    func_01ffdb08(iVar2);
    switch (*(s16 *) ((u8 *) param_1 + 40)) {
        case 0:
            func_0211082c(aiStack_48, iVar2);
            func_02117110(param_1, param_1, aiStack_48, 0x100, 0x100, 0x80);
            break;
        case 1:
            break;
        case 2:
            iVar3       = func_021054b0() + 0x2000;
            local_20[0] = 0;
            local_20[1] = 0x3000;
            local_20[2] = iVar3;
            iVar3       = (int) func_02103634();
            func_02111a38(aiStack_48, local_20, *(int *) (iVar3 + 0x70), iVar2);
            func_02117110(param_1, param_1, aiStack_48, 0x80, 0x80, 0x40);
            break;
    }
    func_02117308(param_1, param_2);
}
