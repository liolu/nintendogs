/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02121320 from projets/nintendogs-shiba-friends/src/donor/func_02121320.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_02159e64[];
extern u8 data_0215a044[];
extern s32 func_02003a00(void);
extern u32 func_020d0248(void);
extern void func_020d0304(s32 a, s32 b);
extern void func_020d1bc4(s32 a, s32 b, s32 c);
extern void func_020d08e8(void);
extern void func_020d0c6c(s32 a, s32 b, s32 c, s32 d);
extern void func_020d08c8(void);
extern void func_020d2c38(void);
extern void func_020d2c64(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_02121320(u8 *param_1) {
    u32 uVar3;
    s32 iVar2;
    u16 st;

    st = *(u16 *) (param_1 + 4);
    if (st == 0) {
        goto st0;
    }
    if (st == 0xf00) {
        goto stf00;
    }
    if (st == 0xf01) {
        goto stf01;
    }
    return;
st0:
    iVar2 = func_02003a00();
    if (iVar2 != 0) {
        *(u16 *) (param_1 + 4) = 0xf00;
        *(u16 *) (param_1 + 6) = 0;
    }
    return;
stf00:
    if (*(s16 *) (param_1 + 10) == -1) {
        return;
    }
    *(u16 *) (param_1 + 6) = 0;
    if (*(s16 *) (param_1 + 10) == -3) {
        *(u32 *) (param_1 + 0x18) = 23;
    } else if (*(s16 *) (param_1 + 10) >= 0) {
        *(u32 *) (param_1 + 0x18) = 9;
    } else {
        *(u32 *) (param_1 + 0x18) = 1;
    }
    if (*(s16 *) (param_1 + 10) >= 0) {
        *(u16 *) (param_1 + 4) = 0xf01;
        func_020d2c64(0, 1200, 0, 0, 0);
        return;
    }
    *(u16 *) (param_1 + 4)   = 1;
    *(u32 *) (param_1 + 0xc) = 1;
    return;
stf01:
    *(s16 *) (param_1 + 6) = (s16) (*(s16 *) (param_1 + 6) + 1);
    if (*(s16 *) (*(u8 **) data_02159e64 + 108) != 2) {
        return;
    }
    if (*(s16 *) (param_1 + 6) < 60) {
        return;
    }
    uVar3 = func_020d0248();
    func_020d0304(*(s32 *) (*(u8 **) data_0215a044 + *(s16 *) (param_1 + 10) * 4 + 0x24), (s32) uVar3);
    func_020d1bc4(0, 0, 0);
    func_020d1bc4(1, (u16) uVar3, 0);
    func_020d08e8();
    func_020d0c6c(0, 0, 0, 1);
    func_020d0c6c(1, (u16) uVar3, 0, 1);
    func_020d08c8();
    *(u16 *) (param_1 + 4)   = 1;
    *(u32 *) (param_1 + 0xc) = 1;
    func_020d2c38();
}
