/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02114788 from projets/nintendogs-shiba-friends/src/donor/func_02114788.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
extern s32 data_02149318[];
extern s32 data_02149494[];
extern s32 data_02149498[];
extern s32 data_02149488[];
extern s32 data_0214948c[];
extern s32 data_02149390[];
extern s32 func_01ffdb08(s32 a);
extern s32 func_02027458(s32 a);
extern void func_021100bc(s32 a, s32 *b);
extern s32 func_02028120(s32 a);
extern s32 func_02067310(s32 *a, s32 *b);
extern s32 func_020672f4(s32 a, s32 b);
extern s16 func_02067ca8(s32 a);
typedef struct {
    s32 w[3];
} T3;
void func_02112eac(s32 *param_1, s32 *param_2, s32 param_3) {
    s32 iVar3;
    s32 iVar4;

    iVar3 = func_01ffdb08(param_3);
    iVar4 = func_02027458(iVar3);
    if (iVar4 == 0) {
        {
            s32 gb;
            s32 ga;
            s32 gc;
            ga = data_02149318[0];
            gb = data_02149494[0];
            gc = data_02149498[0];
            {
                s32 iVar3b;
                s32 iVar4b;
                s32 iVar3c;
                s16 sVar2b;
                iVar3b          = func_01ffdb08(param_3);
                *(T3 *) param_1 = *(T3 *) param_2;
                param_1[1]      = (gc);
                func_021100bc(iVar3b, param_1 + 3);
                iVar4b     = func_02028120(iVar3b);
                param_1[4] = ((s32) (((s64) ((gb)) * (iVar4b) + 0x800) >> 12));
                param_1[6] = 0;
                param_1[7] = 0x1000;
                param_1[8] = 0;
                iVar3b     = func_02028120(iVar3b);
                iVar4b     = func_02067310(param_1 + 3, param_1);
                iVar3c     = func_020672f4(((s32) (((s64) ((ga)) * (iVar3b) + 0x800) >> 12)), iVar4b);
                sVar2b     = func_02067ca8(iVar3c);
                param_1[9] = (s32) (((s64) sVar2b * 0x1680000 + 0x80000) >> 20);
            };
        }
        return;
    }
    iVar3 = func_02027458(iVar3);
    if (iVar3 == 1) {
        {
            s32 gb;
            s32 ga;
            s32 gc;
            ga = data_02149488[0];
            gb = data_0214948c[0];
            gc = data_02149390[0];
            {
                s32 iVar3b;
                s32 iVar4b;
                s32 iVar3c;
                s16 sVar2b;
                iVar3b          = func_01ffdb08(param_3);
                *(T3 *) param_1 = *(T3 *) param_2;
                param_1[1]      = (gc);
                func_021100bc(iVar3b, param_1 + 3);
                iVar4b     = func_02028120(iVar3b);
                param_1[4] = ((s32) (((s64) ((gb)) * (iVar4b) + 0x800) >> 12));
                param_1[6] = 0;
                param_1[7] = 0x1000;
                param_1[8] = 0;
                iVar3b     = func_02028120(iVar3b);
                iVar4b     = func_02067310(param_1 + 3, param_1);
                iVar3c     = func_020672f4(((s32) (((s64) ((ga)) * (iVar3b) + 0x800) >> 12)), iVar4b);
                sVar2b     = func_02067ca8(iVar3c);
                param_1[9] = (s32) (((s64) sVar2b * 0x1680000 + 0x80000) >> 20);
            };
        }
    }
}
