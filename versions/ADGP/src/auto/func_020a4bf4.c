/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a4bf4 from projets/nintendogs-shiba-friends/src/donor/func_020a4bf4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef volatile u16 vu16;
extern u8 *data_02159288;
extern u32 func_02095124(void);
extern u32 func_02092f60(u32 a);
extern void func_0206cfc4(u32 a, u8 *b, u32 c);
extern void func_02095330(u8 *a, u32 b);
extern void func_02095428(u8 *a);
extern void func_02092f18(u8 *a, u32 b);
extern void func_0209485c(u8 *a, u32 b, u32 c);
extern void func_02094800(u8 *a, u32 b, u32 c);
extern void func_0206cfac(u32 a, u8 *b, u32 c);
extern void func_020947a4(u8 *a, u32 b, u32 c);
extern void func_020946f4(u8 *a, u32 b, u32 c);
extern void func_02094698(u8 *a, u32 b, u32 c);
extern void func_0209463c(u8 *a, u32 b, u32 c);
void func_020a4bf4(u32 p) {
    u32 sv;
    u32 iv1;
    u8 *puVar5;
    u32 iv2;
    vu16 z1;
    vu16 z2;
    u32 i;

    iv1    = func_02095124();
    puVar5 = *(u8 **) (data_02159288 + 0x30);
    iv2    = func_02092f60(p);
    func_0206cfc4(iv2, puVar5, 0x85c);
    sv = iv1;
    func_02095330(puVar5, sv);
    func_02095428(puVar5);
    func_02092f18(puVar5, p);
    i = 0;
    do {
        func_0209485c(puVar5 + 0x85c, p, i);
        func_02094800(puVar5 + 0x85c, sv, i);
        z1 = 0;
        func_0206cfac(z1, puVar5 + 0x85c, 0x13c);
        func_020947a4(puVar5 + 0x85c, p, i);
        func_020946f4(puVar5 + 0x998, p, i);
        func_02094698(puVar5 + 0x998, sv, i);
        z2 = 0;
        func_0206cfac(z2, puVar5 + 0x998, 64);
        func_0209463c(puVar5 + 0x998, p, i);
        i = (s16) (i + 1);
    } while ((s32) i < 20);
}
