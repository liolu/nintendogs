/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a1e14 from projets/nintendogs-shiba-friends/src/donor/func_020a1e14.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef volatile u16 vu16;
extern u8 *data_021538b8;
extern u32 func_020927f8(void);
extern u32 func_020906f4(u32 a);
extern void func_0206c230(u32 a, u8 *b, u32 c);
extern void func_02092a04(u8 *a, u32 b);
extern void func_02092afc(u8 *a);
extern void func_020906ac(u8 *a, u32 b);
extern void func_02091f30(u8 *a, u32 b, u32 c);
extern void func_02091ed4(u8 *a, u32 b, u32 c);
extern void func_0206c218(u32 a, u8 *b, u32 c);
extern void func_02091e78(u8 *a, u32 b, u32 c);
extern void func_02091dc8(u8 *a, u32 b, u32 c);
extern void func_02091d6c(u8 *a, u32 b, u32 c);
extern void func_02091d10(u8 *a, u32 b, u32 c);
void func_020a1e14(u32 p) {
    u32 sv;
    u32 iv1;
    u8 *puVar5;
    u32 iv2;
    vu16 z1;
    vu16 z2;
    u32 i;

    iv1    = func_020927f8();
    puVar5 = *(u8 **) (data_021538b8 + 0x30);
    iv2    = func_020906f4(p);
    func_0206c230(iv2, puVar5, 0x85c);
    sv = iv1;
    func_02092a04(puVar5, sv);
    func_02092afc(puVar5);
    func_020906ac(puVar5, p);
    i = 0;
    do {
        func_02091f30(puVar5 + 0x85c, p, i);
        func_02091ed4(puVar5 + 0x85c, sv, i);
        z1 = 0;
        func_0206c218(z1, puVar5 + 0x85c, 0x13c);
        func_02091e78(puVar5 + 0x85c, p, i);
        func_02091dc8(puVar5 + 0x998, p, i);
        func_02091d6c(puVar5 + 0x998, sv, i);
        z2 = 0;
        func_0206c218(z2, puVar5 + 0x998, 64);
        func_02091d10(puVar5 + 0x998, p, i);
        i = (s16) (i + 1);
    } while ((s32) i < 20);
}
