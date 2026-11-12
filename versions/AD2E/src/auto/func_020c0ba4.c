/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021204dc from projets/nintendogs-shiba-friends/src/donor/func_021204dc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 data_02156eb4;
extern u16 data_02156ea0;
extern u16 data_02156ea4;
extern s32 func_020c0050(s32 a);
extern void func_020c002c(void *a, u8 *b);
extern u8 *func_020c081c(void);
extern s32 func_02080ed4(s32 a);
extern void func_020801f4(u32 a, u32 b);
extern u16 func_020bfba4(u32 a);
extern u8 *func_020c0828(void);
extern u32 func_020bfafc(void);
extern s32 func_020c0088(void *a, u8 *b);
extern void func_020c0b6c(void);
extern void func_020c0ba4(s32 a);
void func_020c0ba4(s32 param_1) {
    s32 iVar2;
    u32 uVar3;
    u8 *q;
    u8 st[8];

    iVar2 = func_020c0050(param_1);
    if (iVar2 == 0) {
        return;
    }
    if (data_02156eb4 != 0) {
        func_020c002c((void *) func_020c0b6c, st);
        return;
    }
    if (*(u16 *) (param_1 + 8) == 4) {
        goto case4;
    }
    if (*(u16 *) (param_1 + 8) != 5) {
        return;
    }
    iVar2 = (s32) func_020c081c();
    iVar2 = func_02080ed4(iVar2);
    if (iVar2 != 0) {
        data_02156ea0 = 2;
    }
    uVar3 = (u32) func_020c081c();
    func_020801f4(uVar3, 0xc0);
    data_02156ea4    = func_020bfba4(data_02156ea4);
    q                = func_020c0828();
    *(u16 *) (q + 4) = data_02156ea4;
    q                = func_020c0828();
    uVar3            = func_020bfafc();
    *(u16 *) (q + 6) = (u16) uVar3;
    iVar2            = func_020c0088((void *) func_020c0ba4, st + 2);
    if (iVar2 == 0) {
        return;
    }
    return;
case4:
    data_02156ea4    = func_020bfba4(data_02156ea4);
    q                = func_020c0828();
    *(u16 *) (q + 4) = data_02156ea4;
    q                = func_020c0828();
    uVar3            = func_020bfafc();
    *(u16 *) (q + 6) = (u16) uVar3;
    func_020c0088((void *) func_020c0ba4, st + 4);
    return;
}
