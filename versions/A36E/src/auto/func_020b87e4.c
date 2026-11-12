/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020bb67c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020bb67c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed int s32;
extern s32 func_02002e50(void);
extern u32 *func_02002e48(s32 a);
extern void func_020068b4(u32 *p, u16 *q);
extern void func_020068b0(u32 *p, s32 a);
extern void func_020066f0(s32 a, void *fn);
extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_02005e08(u16 *p);
extern u16 *func_0200562c(u32 *p, u16 *q);
extern void func_020055fc(u16 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern u64 func_020042d8(u16 *p);
extern void func_020058f0(s32 a, s32 b);
extern void func_0211db48(void);
extern void func_0200412c(void);
extern s32 func_0211db14(void);
extern void func_02003fa4(void);
extern void func_02003eec(void);
extern void func_02004270(void);
extern void func_02006894(void);
u32 func_020b87e4(void) {
    s32 bVar1;
    s32 iVar2;
    u32 *piVar3;
    u16 *puVar4;
    u16 small[2];
    u16 arr[17];
    u64 uVar7;

    bVar1    = 1;
    iVar2    = func_02002e50();
    piVar3   = func_02002e48(iVar2);
    small[0] = 0xff;
    small[1] = 0;
    func_020068b4(piVar3, small);
    func_020068b0(piVar3, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_02005e08(arr);
    arr[1] = 1;
    arr[3] = 1;
    arr[4] = 0;
    arr[5] = 0;
    arr[7] = 15;
    arr[8] = 112;
    puVar4 = func_0200562c(piVar3, arr);
    func_020055fc(puVar4 + 0x16, 1, 0, 0, 1, 5, 1, 0);
    uVar7 = func_020042d8(puVar4);
    func_020058f0((s32) uVar7, (s32) (uVar7 >> 32));
    func_0211db48();
    do {
        func_0200412c();
        if (func_0211db14() != 0) {
            bVar1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (bVar1);
    func_02004270();
    func_02006894();
    return 0;
}
