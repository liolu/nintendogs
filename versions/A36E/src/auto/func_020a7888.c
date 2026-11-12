/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a7888 from projets/nintendogs-shiba-friends/src/donor/func_020a7888.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_021538c0[];
extern u8 data_021538cc[];
extern u8 *func_020038a8(u8 *p, s32 a);
extern void func_02005e08(u16 *a);
extern void func_020969dc(u16 *a);
extern u8 *func_0200562c(u8 *p, u16 *q);
extern void func_020054dc(u8 *p, s32 a, s32 b);
extern void func_020055fc(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020055cc(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020055a4(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void func_02005504(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02096978(u8 *p);
extern void func_020054cc(u8 *p, s32 a);
extern void func_020054c4(u8 *p, s32 a);
extern void func_020054d4(u8 *p, s32 a);
void func_020a7888(u8 *param_1) {
    u16 buf[20];
    u8 *puVar3;
    u8 *puVar5;
    u16 uVar1;
    u16 *puVar4;
    u8 *obj;

    puVar3                 = func_020038a8(param_1, 20);
    *(u32 *) puVar3        = 0;
    *(u16 *) (puVar3 + 4)  = 0;
    *(u16 *) (puVar3 + 6)  = 0;
    *(s16 *) (puVar3 + 8)  = -1;
    *(u16 *) (puVar3 + 10) = 0;
    *(u16 *) (puVar3 + 12) = 0;
    *(s32 *) (puVar3 + 16) = 3;
    if (**(u16 **) data_021538c0 == 0xc002) {
        *(s32 *) (puVar3 + 16) = 0x13;
    }
    func_02005e08(buf);
    puVar4 = *(u16 **) data_021538c0;
    buf[1] = 0x11;
    buf[3] = 1;
    buf[5] = 1;
    buf[4] = 0;
    if (*puVar4 == 9 || *puVar4 == 12) {
        buf[2] = 0x16;
    } else {
        buf[2] = 0x14;
    }
    buf[6] = 0;
    if ((*puVar4 & 0x4000) != 0) {
        buf[2] = 0x18;
        buf[6] = 3;
    }
    if ((*puVar4 & 0x4000) == 0) {
        func_020969dc(buf);
    }
    buf[11] = 3;
    buf[12] = 0x10;
    uVar1   = *(u16 *) *(u8 **) data_021538c0;
    if ((uVar1 & 0x4000) == 0) {
        if (uVar1 == 9 || uVar1 == 12) {
            buf[7]  = 8;
            buf[8]  = 0x60;
            buf[14] = 4;
            buf[15] = 0x100;
        } else {
            buf[7]  = 4;
            buf[8]  = 0x60;
            buf[14] = 0x180;
            buf[15] = 8;
        }
    } else {
        buf[7]  = 0x20;
        buf[8]  = 0x40;
        buf[14] = 0x180;
        buf[19] = 0xc;
    }
    puVar5 = func_0200562c(param_1, buf);
    func_020054dc(puVar5, 1, 1);
    func_020055fc(puVar5 + 44, 2, 0, 0, 1, 5, 1, 0);
    if (*(u16 *) *(u8 **) data_021538c0 == 9 || *(u16 *) *(u8 **) data_021538c0 == 12) {
        func_020055cc(puVar5 + 120, 1, 0, 3, 0, 8, 2, 0);
        func_020055a4(puVar5 + 120, 2, 0, 3, 0, 12, 2);
    } else {
        func_020055a4(puVar5 + 120, 2, 0, 0, 0, 2, 1);
        func_02005504(puVar5 + 120, 0, 0, 1, 0, 0);
    }
    if ((*(u16 *) *(u8 **) data_021538c0 & 0x4000) == 0) {
        func_02096978(puVar5);
    }
    func_020054cc(puVar5, 0x10);
    func_020054c4(puVar5, 0x00200010);
    if ((*(u16 *) *(u8 **) data_021538c0 & 0x8000) != 0 && (*(u16 *) *(u8 **) data_021538c0 & 0x4000) != 0) {
        func_020054d4(puVar5, 0x20);
    }
    *(u8 **) data_021538cc = puVar3;
    *(u8 **) puVar3        = puVar5;
    if ((*(u16 *) *(u8 **) data_021538c0 & 0x4000) != 0) {
        *(u16 *) (puVar3 + 4) = (u16) (*(u16 *) (puVar3 + 4) | 1);
    } else {
        *(u16 *) (puVar3 + 4) = (u16) (*(u16 *) (puVar3 + 4) & ~1);
    }
}
