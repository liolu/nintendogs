/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02107ffc from projets/nintendogs-shiba-friends/src/donor/func_02107ffc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_0213e8fc;
extern u32 data_021555fc;
extern s32 *func_0200c488(u32 a, u32 b);
extern void func_020b777c(s32 *a, s32 *b, s32 *c, u16 *d, u16 *e);
void func_020a7c84(void) {
    s32 *iVar1;
    s16 *psVar2;
    u16 sStack_2c;
    u16 local_2a;
    s32 iStack_28;
    s32 arr[3];
    s32 local_18[4];
    iVar1       = func_0200c488(13, 0);
    arr[0]      = -iVar1[2];
    arr[1]      = -iVar1[3];
    arr[2]      = -iVar1[4];
    arr[1]      = data_0213e8fc;
    psVar2      = (s16 *) data_021555fc;
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    func_020b777c(arr, local_18, &iStack_28, &sStack_2c, &local_2a);
    *psVar2               = local_2a;
    *(s32 *) (psVar2 + 2) = arr[1];
}
