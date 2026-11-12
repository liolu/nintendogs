/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02114258 from projets/nintendogs-shiba-friends/src/donor/func_02114258.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef struct {
    u32 w[3];
} Tri;
extern s32 data_0213ed10;
extern s32 func_01ffdb08(s32 a);
extern void func_020b2a54(s32 a, s32 *b);
extern s32 func_02028120(s32 a);
extern s32 func_02067cbc(s32 *a, s32 *b);
extern s32 func_02067ca0(s32 a, s32 b);
extern s16 func_02068654(s32 a);
void func_020b4310(s32 *param_1, s32 *param_2, s32 param_3) {
    s32 iVar3;
    s64 lVar1;
    s32 fx;
    s16 sVar2;
    s64 l2;

    iVar3            = func_01ffdb08(param_3);
    *(Tri *) param_1 = *(Tri *) param_2;
    func_020b2a54(iVar3, param_1 + 3);
    param_1[6] = 0;
    param_1[7] = 0x1000;
    param_1[8] = 0;
    iVar3      = func_02028120(iVar3);
    lVar1      = (s64) data_0213ed10 * iVar3 + 0x800;
    fx         = (s32) (lVar1 >> 12);
    iVar3      = func_02067cbc(param_1 + 3, param_1);
    iVar3      = func_02067ca0(fx, iVar3);
    sVar2      = func_02068654(iVar3);
    l2         = (s64) sVar2 * 0x1680000;
    param_1[9] = (s32) ((l2 + 0x80000) >> 20);
}
