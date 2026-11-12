/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02114054 from projets/nintendogs-shiba-friends/src/donor/func_02114054.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
extern s32 data_02142bc4;
extern s16 data_021592f4;
extern u32 data_02159304;
extern u8 *data_0215928c;
extern u32 data_02142bc0;
extern u8 *func_01ffdb08(s32 a);
extern void func_020c8eb8(u8 *p, s32 *q);
extern s32 func_02028130(u8 *p);
extern void func_020cdc70(s32 *a, s32 *b, s32 c, s32 d, u16 e);
extern s32 func_0206801c(s32 v);
void func_020ca570(s32 *param_1, s32 param_2) {
    s64 lVar1;
    s64 lVar2;
    s32 iVar4;
    s32 iVar5;

    iVar4 = (s32) func_01ffdb08(param_2);
    func_020c8eb8((u8 *) iVar4, param_1 + 3);
    iVar5 = data_02142bc4;
    iVar4 = func_02028130((u8 *) iVar4);
    lVar1 = (s64) iVar4 * (s64) iVar5 + 0x800;
    func_020cdc70(param_1, param_1 + 3, (u32) (lVar1 >> 12), 0, (u16) data_021592f4);
    param_1[1] = data_02159304;
    iVar5      = *(s32 *) (data_0215928c + 0xc);
    lVar2      = (s64) param_1[0] * (s64) param_1[0] + 0x800;
    lVar1      = (s64) param_1[2] * (s64) param_1[2] + 0x800;
    iVar4      = func_0206801c((u32) (lVar2 >> 12) + (u32) (lVar1 >> 12));
    if (iVar4 > iVar5) {
        if (param_1[1] < 0x8000) {
            param_1[1] = 0x8000;
        }
    } else if (param_1[1] < 0x1000) {
        param_1[1] = 0x1000;
    }
    param_1[6] = 0;
    param_1[7] = 0x1000;
    param_1[8] = 0;
    param_1[9] = data_02142bc0;
}
