/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02120640 from projets/nintendogs-shiba-friends/src/donor/func_02120640.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern u16 data_0215ab84;
extern s32 func_020d6958(u8 *p);
extern void func_020d5e10(u32 a);
extern u16 func_020d600c(u32 a);
extern u8 *func_020d6d2c(void);
extern u32 func_020d5f64(void);
extern s32 func_020d6540(u8 *f, s16 *p);
extern void func_020d6934(u8 *f, u8 *p);
extern void func_020d70a8(void);
extern void func_020d71e0(void);
void func_020d720c(u8 *param_1) {
    s16 sStack_10;
    u8 auStack_e[6];
    u16 uVar1;
    u8 *iVar2;
    u32 uVar3;
    BOOL bVar4;

    if (func_020d6958(param_1) == 0) {
        return;
    }
    func_020d5e10(data_0215ab84);
    uVar1                = func_020d600c(data_0215ab84);
    data_0215ab84        = uVar1;
    iVar2                = func_020d6d2c();
    *(u16 *) (iVar2 + 4) = data_0215ab84;
    iVar2                = func_020d6d2c();
    uVar3                = func_020d5f64();
    *(s16 *) (iVar2 + 6) = (s16) uVar3;
    bVar4                = (func_020d6540((u8 *) func_020d70a8, &sStack_10) != 0);
    if (!bVar4) {
        func_020d6934((u8 *) func_020d71e0, auStack_e);
    }
}
