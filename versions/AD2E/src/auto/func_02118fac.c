/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02118fac from projets/nintendogs-shiba-friends/src/donor/func_02118fac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
extern u8 data_0214d624[];
extern u8 data_0214d5fc[];
extern s32 func_020a59c8(u8 *p);
extern void func_020a59e4(void);
extern void func_0208f250(s32 a, s32 b);
extern void func_0208ff8c(s32 a);
extern void func_021191e8(u8 *p);
extern void func_020e23c0(void);
extern void func_020a5a00(void);
extern void func_02113754(s32 a);
void func_02118fac(u8 *p) {
    s32 st;

    st = *(u16 *) (p + 4);
    if (st > 256) {
        goto big;
    }
    if (st >= 256) {
        goto s256;
    }
    if (st > 1) {
        return;
    }
    if (st < 0) {
        return;
    }
    if (st == 0) {
        goto s0;
    }
    if (st == 1) {
        return;
    }
    return;
big:
    switch (st) {
        case 0x101:
            goto c0;
        case 0x102:
            goto c1;
        case 0x103:
            goto c2;
        case 0x104:
            goto c3;
        case 0x105:
            goto c4;
        case 0x106:
            goto c5;
        default:
            goto fin;
    }
s0:
    *(s16 *) (p + 6) = *(s16 *) (p + 6) + 1;
    if (*(s16 *) (p + 6) >= 2) {
        *(s16 *) (p + 4) = 256;
        *(s16 *) (p + 6) = 0;
    }
    return;
s256:
    if (func_020a59c8(p) != 0) {
        *(s16 *) (p + 4) = 0x101;
        *(s16 *) (p + 6) = 0;
        return;
    }
    if ((*(u16 *) (data_0214d624 + 2) & 2) == 0 && (u16) (*(u16 *) data_0214d5fc & 0xc03) == 0) {
        return;
    }
    func_020a59e4();
    func_0208f250(4, 30);
    func_0208ff8c(82);
    return;
c0:
    *(s16 *) (p + 6) = *(s16 *) (p + 6) + 1;
    if (*(s16 *) (p + 6) < 4) {
        return;
    }
    *(s16 *) (p + 4) = 0x102;
    *(s16 *) (p + 6) = 0;
    func_02113754(1);
    return;
c1:
    *(s16 *) (p + 6) = *(s16 *) (p + 6) + 1;
    if (*(s16 *) (p + 6) < 2) {
        return;
    }
    *(s16 *) (p + 4) = 0x103;
    *(s16 *) (p + 6) = 0;
    func_020e23c0();
    return;
c2:
    func_021191e8(p);
    return;
c3:
    *(s16 *) (p + 6) = *(s16 *) (p + 6) + 1;
    if (*(s16 *) (p + 6) < 90) {
        return;
    }
    *(s16 *) (p + 4) = 0x105;
    *(s16 *) (p + 6) = 0;
    func_020a5a00();
    return;
c4:
    *(s16 *) (p + 6) = *(s16 *) (p + 6) + 1;
    *(s16 *) (p + 4) = 0x106;
    *(s16 *) (p + 6) = 0;
    return;
c5:
    *(s16 *) (p + 6) = *(s16 *) (p + 6) + 1;
    if (*(s16 *) (p + 6) >= 30) {
        *(s16 *) (p + 4)    = 1;
        *(s32 *) (p + 0xc)  = 1;
        *(s32 *) (p + 0x18) = 19;
    }
    return;
fin:
    return;
}
