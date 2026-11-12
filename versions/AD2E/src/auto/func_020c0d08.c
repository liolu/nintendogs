/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02120640 from projets/nintendogs-shiba-friends/src/donor/func_02120640.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern u16 data_02156ea4;
extern s32 func_020c046c(u8 *p);
extern void func_020bf9a8(u32 a);
extern u16 func_020bfba4(u32 a);
extern u8 *func_020c0828(void);
extern u32 func_020bfafc(void);
extern s32 func_020c0088(u8 *f, s16 *p);
extern void func_020c0448(u8 *f, u8 *p);
extern void func_020c0ba4(void);
extern void func_020c0cdc(void);
void func_020c0d08(u8 *param_1) {
    s16 sStack_10;
    u8 auStack_e[6];
    u16 uVar1;
    u8 *iVar2;
    u32 uVar3;
    BOOL bVar4;

    if (func_020c046c(param_1) == 0) {
        return;
    }
    func_020bf9a8(data_02156ea4);
    uVar1                = func_020bfba4(data_02156ea4);
    data_02156ea4        = uVar1;
    iVar2                = func_020c0828();
    *(u16 *) (iVar2 + 4) = data_02156ea4;
    iVar2                = func_020c0828();
    uVar3                = func_020bfafc();
    *(s16 *) (iVar2 + 6) = (s16) uVar3;
    bVar4                = (func_020c0088((u8 *) func_020c0ba4, &sStack_10) != 0);
    if (!bVar4) {
        func_020c0448((u8 *) func_020c0cdc, auStack_e);
    }
}
