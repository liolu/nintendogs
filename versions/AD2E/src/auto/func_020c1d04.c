/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02121638 from projets/nintendogs-shiba-friends/src/donor/func_02121638.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
extern int func_020b29bc(int v);
extern void func_01ffdb08(int v);
extern void func_020b31c4(int *p, int v);
extern void func_020ba16c(int *a, int *b, int *c, int d, int e, int f);
extern int func_020a7e48(void);
extern int *func_020a5fcc(void);
extern void func_020b43d0(int *a, int *b, int c, int d);
extern void func_020ba364(int *a, int b);
void func_020c1d04(int *param_1, int param_2) {
    int iVar2;
    int iVar3;
    int aiStack_48[10];
    int local_20[4];

    iVar2 = func_020b29bc(-1);
    func_01ffdb08(iVar2);
    switch (*(s16 *) ((u8 *) param_1 + 40)) {
        case 0:
            func_020b31c4(aiStack_48, iVar2);
            func_020ba16c(param_1, param_1, aiStack_48, 0x100, 0x100, 0x80);
            break;
        case 1:
            break;
        case 2:
            iVar3       = func_020a7e48() + 0x2000;
            local_20[0] = 0;
            local_20[1] = 0x3000;
            local_20[2] = iVar3;
            iVar3       = (int) func_020a5fcc();
            func_020b43d0(aiStack_48, local_20, *(int *) (iVar3 + 0x70), iVar2);
            func_020ba16c(param_1, param_1, aiStack_48, 0x80, 0x80, 0x40);
            break;
    }
    func_020ba364(param_1, param_2);
}
