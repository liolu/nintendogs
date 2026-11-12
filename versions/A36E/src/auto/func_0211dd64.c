/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02120640 from projets/nintendogs-shiba-friends/src/donor/func_02120640.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern u16 data_021563a4;
extern s32 func_0211d4c8(u8 *p);
extern void func_0211ca0c(u32 a);
extern u16 func_0211cc08(u32 a);
extern u8 *func_0211d884(void);
extern u32 func_0211cb60(void);
extern s32 func_0211d0e4(u8 *f, s16 *p);
extern void func_0211d4a4(u8 *f, u8 *p);
extern void func_0211dc00(void);
extern void func_0211dd38(void);
void func_0211dd64(u8 *param_1) {
    s16 sStack_10;
    u8 auStack_e[6];
    u16 uVar1;
    u8 *iVar2;
    u32 uVar3;
    BOOL bVar4;

    if (func_0211d4c8(param_1) == 0) {
        return;
    }
    func_0211ca0c(data_021563a4);
    uVar1                = func_0211cc08(data_021563a4);
    data_021563a4        = uVar1;
    iVar2                = func_0211d884();
    *(u16 *) (iVar2 + 4) = data_021563a4;
    iVar2                = func_0211d884();
    uVar3                = func_0211cb60();
    *(s16 *) (iVar2 + 6) = (s16) uVar3;
    bVar4                = (func_0211d0e4((u8 *) func_0211dc00, &sStack_10) != 0);
    if (!bVar4) {
        func_0211d4a4((u8 *) func_0211dd38, auStack_e);
    }
}
