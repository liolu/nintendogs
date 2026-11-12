/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02116240 from projets/nintendogs-shiba-friends/src/donor/func_02116240.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern u32 data_02142d68;
typedef struct {
    u32 w[3];
} T3;
extern s32 func_01ffdb08(s32 a);
extern void func_020c8eb8(s32 a, s32 *b);
extern s32 func_02028130(s32 a);
extern s32 func_020680a4(s32 *a, s32 *b);
extern s32 func_02068088(s32 a, s32 b);
extern s32 func_02068a3c(s32 a);
void func_020ccdc8(s32 *param_1, s32 *param_2, s32 param_3) {
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 sVar3;

    iVar4           = func_01ffdb08(param_3);
    *(T3 *) param_1 = *(T3 *) param_2;
    func_020c8eb8(iVar4, param_1 + 3);
    param_1[6] = 0;
    param_1[7] = 0x1000;
    param_1[8] = 0;
    iVar6      = (s32) data_02142d68;
    iVar4      = func_02028130(iVar4);
    iVar5      = func_020680a4(param_1 + 3, param_1);
    iVar4      = func_02068088(((s32) (((s64) (iVar4) * (iVar6) + 0x800) >> 12)), iVar5);
    sVar3      = func_02068a3c(iVar4);
    param_1[9] = ((s32) (((s64) (sVar3) * (0x1680000) + 0x80000) >> 20));
}
