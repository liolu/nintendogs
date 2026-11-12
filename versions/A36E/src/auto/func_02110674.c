/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02112f54 from projets/nintendogs-shiba-friends/src/donor/func_02112f54.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
extern s32 data_021492f4;
extern s32 data_021492fc;
extern s32 data_02149300;
extern s32 data_021492f8;
extern s32 func_01ffdb08(s32 a);
extern void func_021100bc(s32 a, s32 *b);
extern s32 func_02028120(s32 a);
extern s32 func_02067310(s32 *a, s32 *b);
extern s32 func_020672f4(s32 a, s32 b);
extern s16 func_02067ca8(s32 a);
void func_02110674(s32 *param_1, s32 param_2) {
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s16 sVar3;
    s32 t0;
    s32 t1;

    iVar4 = func_01ffdb08(param_2);
    func_021100bc(iVar4, param_1 + 3);
    iVar6      = data_021492f4;
    iVar5      = func_02028120(iVar4);
    param_1[4] = ((s32) ((((s64) (iVar5) * (s64) (iVar6)) + 0x800) >> 12));
    iVar6      = data_021492fc;
    iVar5      = func_02028120(iVar4);
    iVar5      = ((s32) ((((s64) (iVar5) * (s64) (iVar6)) + 0x800) >> 12)) + param_1[5];
    t1         = data_02149300;
    t0         = param_1[3];
    *param_1   = t0;
    param_1[1] = t1;
    param_1[2] = iVar5;
    param_1[6] = 0;
    param_1[7] = 0x1000;
    param_1[8] = 0;
    iVar6      = data_021492f8;
    iVar4      = func_02028120(iVar4);
    iVar5      = func_02067310(param_1 + 3, param_1);
    iVar4      = func_020672f4(((s32) ((((s64) (iVar4) * (s64) (iVar6)) + 0x800) >> 12)), iVar5);
    sVar3      = func_02067ca8(iVar4);
    param_1[9] = (s32) ((((s64) sVar3) * 23592960 + 0x80000) >> 20);
}
