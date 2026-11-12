/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021197f4 from projets/nintendogs-shiba-friends/src/donor/func_021197f4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_0215a064;
extern s32 func_02003a00(void);
extern s32 func_020e21e4(void);
extern void func_020e2250(void);
extern void func_0208df98(s32 a);
extern void func_0208f1fc(s32 a, s32 b, s32 c);
extern void func_02118f00(void);
extern s32 func_0210e4a0(void);
extern void func_0208e084(s32 a, s32 b, s32 c);
extern void func_0208f350(s32 a);
extern void func_020e2210(void);
extern void func_0208fd08(s32 a);
extern void func_02119cfc(s32 a, s32 b);
extern void func_02119aa8(u8 *a, s32 b);
extern s32 func_020e18d0(void);
void func_021197f4(u8 *param_1) {
    s32 iVar2;
    s32 uVar3;
    u16 st;

    st = *(u16 *) (param_1 + 4);
    if ((s32) st > 0) {
        goto SW;
    }
    if (st == 0) {
        goto ZERO;
    }
    return;

SW:
    switch (st) {
        case 0x300:
            goto C300;
        case 0x301:
            goto C301;
        case 0x302:
            goto C302;
        case 0x303:
            goto C303;
        case 0x304:
            goto C304;
        case 0x305:
            goto C305;
        default:
            goto DEF;
    }

ZERO:
    *(s16 *) (param_1 + 6) = *(s16 *) (param_1 + 6) + 1;
    iVar2                  = func_02003a00();
    if (iVar2 != 0) {
        *(s16 *) (param_1 + 4) = 0x300;
        *(u16 *) (param_1 + 6) = 0;
    }
    return;

C300:
    iVar2 = func_020e21e4();
    if (iVar2 != 0) {
        *(s16 *) (param_1 + 4) = 0x301;
        *(u16 *) (param_1 + 6) = 0;
        func_020e2250();
        func_0208df98(120);
        func_0208f1fc(0, 0x28, 0x78);
    }
    return;

C301:
    *(s16 *) (param_1 + 8) = *(s16 *) (param_1 + 8) - 1;
    if (*(s16 *) (param_1 + 8) > 0) {
        return;
    }
    *(s16 *) (param_1 + 4)  = 0x302;
    *(u16 *) (param_1 + 6)  = 0;
    iVar2                   = (s32) data_0215a064;
    *(u32 *) (iVar2 + 0x20) = *(u32 *) (iVar2 + 0x20) | 1;
    iVar2                   = (s32) data_0215a064;
    *(u32 *) (iVar2 + 0x20) = *(u32 *) (iVar2 + 0x20) | 2;
    func_02118f00();
    uVar3 = func_0210e4a0();
    if (uVar3 >= 0) {
        func_0208e084(uVar3, 0x7f, 0);
    }
    func_0208f1fc(0, 0x3c, 0x3c);
    return;

C302:
    *(s16 *) (param_1 + 2) = *(s16 *) (param_1 + 2) - 1;
    iVar2                  = (s32) * (s16 *) (param_1 + 2);
    if (0 < iVar2 && iVar2 <= 0x258 && iVar2 % 60 == 0) {
        func_0208f350(6);
    }
    if (*(s16 *) (param_1 + 2) > 0) {
        return;
    }
    *(s16 *) (param_1 + 4)  = 0x303;
    *(u16 *) (param_1 + 6)  = 0;
    iVar2                   = (s32) data_0215a064;
    *(u32 *) (iVar2 + 0x20) = *(u32 *) (iVar2 + 0x20) & 0xfffffffe;
    iVar2                   = (s32) data_0215a064;
    *(u32 *) (iVar2 + 0x20) = *(u32 *) (iVar2 + 0x20) & 0xfffffffd;
    func_020e2210();
    func_0208df98(60);
    func_0208f1fc(0, 0x6e, 0x78);
    func_0208fd08(100);
    return;

C303:
    if (*(u16 *) ((u8 *) data_0215a064 + 0x5e) == 0) {
        *(s16 *) (param_1 + 6) = *(s16 *) (param_1 + 6) + 1;
    }
    if (*(s16 *) (param_1 + 6) < 120) {
        return;
    }
    func_02119cfc(*(s32 *) (param_1 + 0x1c), (s32) * (s16 *) ((u8 *) data_0215a064 + 0x56));
    func_02119aa8(param_1, *(s32 *) (param_1 + 0x1c));
    *(s16 *) (param_1 + 4) = 0x304;
    *(u16 *) (param_1 + 6) = 0;
    return;

C304:
    *(s16 *) (param_1 + 4) = 0x305;
    *(u16 *) (param_1 + 6) = 0;
    return;

C305:
    iVar2 = func_020e18d0();
    if (iVar2 != 0) {
        *(s16 *) (param_1 + 4)   = 1;
        *(u32 *) (param_1 + 0xc) = 1;
    }
    return;

DEF:
    return;
}
