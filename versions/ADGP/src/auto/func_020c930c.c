/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02112df0 from projets/nintendogs-shiba-friends/src/donor/func_02112df0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
extern s32 data_02142b10;
extern s32 data_02142b14;
extern s32 data_02142b08;
extern s32 data_02142b04;
extern s32 data_02142b0c;
extern s32 func_01ffdb08(s32 a);
extern void func_020c8eb8(s32 a, s32 *b);
extern void func_02027668(s32 a, s32 *b);
extern void func_02027690(s32 a, s32 *b);
extern s32 func_02028130(s32 a);
extern void func_01ff832c(u32 a, s32 *b, s32 *c, s32 *d);
extern s32 func_020680a4(s32 *a, s32 *b);
extern s32 func_02068088(u32 a, s32 b);
extern s16 func_02068a3c(s32 a);
void func_020c930c(s32 *param_1, s32 param_2) {
    s32 aiStack_20[4];
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 *piVar2;
    s16 sVar3;

    iVar4      = func_01ffdb08(param_2);
    iVar6      = data_02142b10;
    iVar5      = data_02142b14;
    param_1[0] = 0;
    param_1[1] = iVar5;
    param_1[2] = iVar6;
    func_020c8eb8(iVar4, param_1 + 3);
    func_02027668(iVar4, param_1 + 3);
    func_02027690(iVar4, aiStack_20);
    iVar6      = data_02142b08;
    iVar5      = func_02028130(iVar4);
    param_1[4] = ((u32) ((((s64) (s32) (iVar5) * (s64) (s32) (iVar6)) + 0x800) >> 12));
    iVar6      = data_02142b04;
    iVar5      = func_02028130(iVar4);
    func_01ff832c(((u32) ((((s64) (s32) (iVar5) * (s64) (s32) (iVar6)) + 0x800) >> 12)), aiStack_20, param_1 + 3, param_1 + 3);
    param_1[6] = 0;
    param_1[7] = 0x1000;
    piVar2     = &data_02142b0c;
    param_1[8] = 0;
    iVar6      = *piVar2;
    iVar4      = func_02028130(iVar4);
    iVar5      = func_020680a4(param_1 + 3, param_1);
    iVar4      = func_02068088(((u32) ((((s64) (s32) (iVar4) * (s64) (s32) (iVar6)) + 0x800) >> 12)), iVar5);
    sVar3      = func_02068a3c(iVar4);
    param_1[9] = (s32) (u32) ((((s64) sVar3 * 0x1680000) + 0x80000) >> 20);
}
