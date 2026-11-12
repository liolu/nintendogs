/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021204dc from projets/nintendogs-shiba-friends/src/donor/func_021204dc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 data_021563b4;
extern u16 data_021563a0;
extern u16 data_021563a4;
extern s32 func_0211d0ac(s32 a);
extern void func_0211d088(void *a, u8 *b);
extern u8 *func_0211d878(void);
extern s32 func_020807a4(s32 a);
extern void func_0207fa08(u32 a, u32 b);
extern u16 func_0211cc08(u32 a);
extern u8 *func_0211d884(void);
extern u32 func_0211cb60(void);
extern s32 func_0211d0e4(void *a, u8 *b);
extern void func_0211dbc8(void);
extern void func_0211dc00(s32 a);
void func_0211dc00(s32 param_1) {
    s32 iVar2;
    u32 uVar3;
    u8 *q;
    u8 st[8];

    iVar2 = func_0211d0ac(param_1);
    if (iVar2 == 0) {
        return;
    }
    if (data_021563b4 != 0) {
        func_0211d088((void *) func_0211dbc8, st);
        return;
    }
    if (*(u16 *) (param_1 + 8) == 4) {
        goto case4;
    }
    if (*(u16 *) (param_1 + 8) != 5) {
        return;
    }
    iVar2 = (s32) func_0211d878();
    iVar2 = func_020807a4(iVar2);
    if (iVar2 != 0) {
        data_021563a0 = 2;
    }
    uVar3 = (u32) func_0211d878();
    func_0207fa08(uVar3, 0xc0);
    data_021563a4    = func_0211cc08(data_021563a4);
    q                = func_0211d884();
    *(u16 *) (q + 4) = data_021563a4;
    q                = func_0211d884();
    uVar3            = func_0211cb60();
    *(u16 *) (q + 6) = (u16) uVar3;
    iVar2            = func_0211d0e4((void *) func_0211dc00, st + 2);
    if (iVar2 == 0) {
        return;
    }
    return;
case4:
    data_021563a4    = func_0211cc08(data_021563a4);
    q                = func_0211d884();
    *(u16 *) (q + 4) = data_021563a4;
    q                = func_0211d884();
    uVar3            = func_0211cb60();
    *(u16 *) (q + 6) = (u16) uVar3;
    func_0211d0e4((void *) func_0211dc00, st + 4);
    return;
}
