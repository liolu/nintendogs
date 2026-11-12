/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02114318 from projets/nintendogs-shiba-friends/src/donor/func_02114318.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef struct {
    s32 w[3];
} T12;
extern u32 data_0213eeb8;
extern s32 data_0213ed18;
extern s32 data_0213ed14;
extern void func_02006a20(s32 *a, s32 *b);
extern void func_01ff832c(u32 a, s32 *b, s32 *c, s32 *d);
extern u32 func_020a7e48(void);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02028120(s32 a);
extern s32 func_02067ca0(s32 a, s32 b);
extern s16 func_02068480(s32 a, u32 b);
void func_020b43d0(s32 *param_1, s32 *param_2, u32 param_3, s32 param_4) {
    s32 local_30[3];
    s32 local_24[3];
    s32 iVar3;
    u32 iVar4;
    s16 sVar2;
    *(T12 *) param_1 = *(T12 *) param_2;
    local_30[0]      = -param_1[0];
    local_30[1]      = 0;
    local_30[2]      = -param_1[2];
    iVar3            = data_0213eeb8;
    func_02006a20(local_30, local_30);
    local_24[0] = param_1[0];
    local_24[1] = 0;
    local_24[2] = param_1[2];
    func_01ff832c(iVar3, local_30, local_24, param_1 + 3);
    param_1[6] = 0;
    param_1[7] = 0x1000;
    param_1[8] = 0;
    iVar4      = func_020a7e48();
    iVar3      = func_01ffdb08(param_4);
    iVar3      = func_02028120(iVar3);
    iVar3      = (iVar3 * 2) / 2 * 2;
    param_1[1] = data_0213ed18 + ((s32) (((s64) (data_0213ed14) * (iVar3) + 0x800) >> 12));
    iVar3      = func_02067ca0(iVar3, param_3);
    sVar2      = func_02068480(iVar3, iVar4);
    param_1[9] = (s32) ((((s64) sVar2 * 23592960) + 0x80000) >> 20);
}
