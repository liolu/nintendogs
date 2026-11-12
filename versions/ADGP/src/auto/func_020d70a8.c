/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021204dc from projets/nintendogs-shiba-friends/src/donor/func_021204dc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 data_0215ab94;
extern u16 data_0215ab80;
extern u16 data_0215ab84;
extern s32 func_020d64f0(s32 a);
extern void func_020d64cc(void *a, u8 *b);
extern u8 *func_020d6d20(void);
extern s32 func_020813d8(s32 a);
extern void func_02080704(u32 a, u32 b);
extern u16 func_020d600c(u32 a);
extern u8 *func_020d6d2c(void);
extern u32 func_020d5f64(void);
extern s32 func_020d6540(void *a, u8 *b);
extern void func_020d7070(void);
extern void func_020d70a8(s32 a);
void func_020d70a8(s32 param_1) {
    s32 iVar2;
    u32 uVar3;
    u8 *q;
    u8 st[8];

    iVar2 = func_020d64f0(param_1);
    if (iVar2 == 0) {
        return;
    }
    if (data_0215ab94 != 0) {
        func_020d64cc((void *) func_020d7070, st);
        return;
    }
    if (*(u16 *) (param_1 + 8) == 4) {
        goto case4;
    }
    if (*(u16 *) (param_1 + 8) != 5) {
        return;
    }
    iVar2 = (s32) func_020d6d20();
    iVar2 = func_020813d8(iVar2);
    if (iVar2 != 0) {
        data_0215ab80 = 2;
    }
    uVar3 = (u32) func_020d6d20();
    func_02080704(uVar3, 0xc0);
    data_0215ab84    = func_020d600c(data_0215ab84);
    q                = func_020d6d2c();
    *(u16 *) (q + 4) = data_0215ab84;
    q                = func_020d6d2c();
    uVar3            = func_020d5f64();
    *(u16 *) (q + 6) = (u16) uVar3;
    iVar2            = func_020d6540((void *) func_020d70a8, st + 2);
    if (iVar2 == 0) {
        return;
    }
    return;
case4:
    data_0215ab84    = func_020d600c(data_0215ab84);
    q                = func_020d6d2c();
    *(u16 *) (q + 4) = data_0215ab84;
    q                = func_020d6d2c();
    uVar3            = func_020d5f64();
    *(u16 *) (q + 6) = (u16) uVar3;
    func_020d6540((void *) func_020d70a8, st + 4);
    return;
}
