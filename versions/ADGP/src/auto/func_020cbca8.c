/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02114788 from projets/nintendogs-shiba-friends/src/donor/func_02114788.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
extern s32 data_02142b3c[];
extern s32 data_02142cb8[];
extern s32 data_02142cbc[];
extern s32 data_02142cac[];
extern s32 data_02142cb0[];
extern s32 data_02142bb4[];
extern s32 func_01ffdb08(s32 a);
extern s32 func_02027468(s32 a);
extern void func_020c8eb8(s32 a, s32 *b);
extern s32 func_02028130(s32 a);
extern s32 func_020680a4(s32 *a, s32 *b);
extern s32 func_02068088(s32 a, s32 b);
extern s16 func_02068a3c(s32 a);
typedef struct {
    s32 w[3];
} T3;
void func_020cbca8(s32 *param_1, s32 *param_2, s32 param_3) {
    s32 iVar3;
    s32 iVar4;

    iVar3 = func_01ffdb08(param_3);
    iVar4 = func_02027468(iVar3);
    if (iVar4 == 0) {
        {
            s32 gb;
            s32 ga;
            s32 gc;
            ga = data_02142b3c[0];
            gb = data_02142cb8[0];
            gc = data_02142cbc[0];
            {
                s32 iVar3b;
                s32 iVar4b;
                s32 iVar3c;
                s16 sVar2b;
                iVar3b          = func_01ffdb08(param_3);
                *(T3 *) param_1 = *(T3 *) param_2;
                param_1[1]      = (gc);
                func_020c8eb8(iVar3b, param_1 + 3);
                iVar4b     = func_02028130(iVar3b);
                param_1[4] = ((s32) (((s64) ((gb)) * (iVar4b) + 0x800) >> 12));
                param_1[6] = 0;
                param_1[7] = 0x1000;
                param_1[8] = 0;
                iVar3b     = func_02028130(iVar3b);
                iVar4b     = func_020680a4(param_1 + 3, param_1);
                iVar3c     = func_02068088(((s32) (((s64) ((ga)) * (iVar3b) + 0x800) >> 12)), iVar4b);
                sVar2b     = func_02068a3c(iVar3c);
                param_1[9] = (s32) (((s64) sVar2b * 0x1680000 + 0x80000) >> 20);
            };
        }
        return;
    }
    iVar3 = func_02027468(iVar3);
    if (iVar3 == 1) {
        {
            s32 gb;
            s32 ga;
            s32 gc;
            ga = data_02142cac[0];
            gb = data_02142cb0[0];
            gc = data_02142bb4[0];
            {
                s32 iVar3b;
                s32 iVar4b;
                s32 iVar3c;
                s16 sVar2b;
                iVar3b          = func_01ffdb08(param_3);
                *(T3 *) param_1 = *(T3 *) param_2;
                param_1[1]      = (gc);
                func_020c8eb8(iVar3b, param_1 + 3);
                iVar4b     = func_02028130(iVar3b);
                param_1[4] = ((s32) (((s64) ((gb)) * (iVar4b) + 0x800) >> 12));
                param_1[6] = 0;
                param_1[7] = 0x1000;
                param_1[8] = 0;
                iVar3b     = func_02028130(iVar3b);
                iVar4b     = func_020680a4(param_1 + 3, param_1);
                iVar3c     = func_02068088(((s32) (((s64) ((ga)) * (iVar3b) + 0x800) >> 12)), iVar4b);
                sVar2b     = func_02068a3c(iVar3c);
                param_1[9] = (s32) (((s64) sVar2b * 0x1680000 + 0x80000) >> 20);
            };
        }
    }
}
