/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a4ad8 from projets/nintendogs-shiba-friends/src/donor/func_020a4ad8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_02159288;
extern void func_0209539c(u8 *p, int v);
extern s32 func_02092f60(int v);
extern void func_02095330(s32 a, int b);
extern void func_02092f18(u8 *p, int v);
extern void func_020948b4(u8 *p, int a, int b);
extern void func_0209485c(u8 *p, int a, int b);
extern void func_02094800(u8 *p, int a, int b);
extern void func_020947a4(u8 *p, int a, int b);
extern void func_0209474c(u8 *p, int a, int b);
extern void func_020946f4(u8 *p, int a, int b);
extern void func_02094698(u8 *p, int a, int b);
extern void func_0209463c(u8 *p, int a, int b);
void func_020a4ad8(s16 param_1, s16 param_2) {
    u8 *p;
    s32 uVar5;
    s32 iVar1;

    p = *(u8 **) (data_02159288 + 0x30);
    func_0209539c(p, param_1);
    *(s16 *) (p + 6) = -1;
    iVar1            = func_02092f60(param_2);
    func_02095330(iVar1, param_1);
    func_02092f18(p, param_2);
    uVar5 = 0;
    do {
        func_020948b4(p + 0x85c, param_1, uVar5);
        func_0209485c(p + 0x9d8, param_2, uVar5);
        func_02094800(p + 0x9d8, param_1, uVar5);
        func_020947a4(p + 0x85c, param_2, uVar5);
        func_0209474c(p + 0x998, param_1, uVar5);
        func_020946f4(p + 0xb14, param_2, uVar5);
        func_02094698(p + 0xb14, param_1, uVar5);
        func_0209463c(p + 0x998, param_2, uVar5);
        uVar5 = (s16) (uVar5 + 1);
    } while (uVar5 < 20);
}
