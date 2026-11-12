/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d6224 from projets/nintendogs-shiba-friends/src/donor/func_020d6224.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern void func_02068658(u8 *a, s32 *b, u8 *c);
extern void func_020be304(u8 *p, s32 a);
extern void func_020684f4(s32 *a, s32 *b, s32 *c);
extern void func_02006a30(s32 *a, s32 *b);
extern s32 func_020c81d0(u32 a, s32 b);
extern void func_020c636c(u8 *p, s32 a, s32 *b, s32 *c, s32 d, u32 e, u32 f, u32 g, u32 h, u32 i);
extern void func_020e88c4(void);
extern void func_020e8890(void);
extern void func_020e8874(void);
extern void func_020e8868(void);
void func_020e8574(u8 *param_1) {
    s32 *piVar2;
    s32 aA[3];
    s32 aB[3];
    s32 aC[3];
    s32 iVar1;
    s32 t0;
    s32 t1;
    s32 t2;
    s32 u0;
    s32 u1;
    s32 u2;

    piVar2                    = *(s32 **) (param_1 + 0x214);
    *(s32 *) (param_1 + 0xb4) = *(s32 *) (param_1 + 0xb4) + *(s32 *) *piVar2;
    func_02068658(param_1 + 0xbc, (s32 *) (param_1 + 0xb0), param_1 + 0xbc);
    func_020be304(param_1, *(s32 *) (*piVar2 + 0x5c));
    t2    = *(s32 *) (param_1 + 0xd0);
    t1    = *(s32 *) (param_1 + 0xcc);
    t0    = *(s32 *) (param_1 + 0xc8);
    aA[0] = t0;
    aA[1] = t1;
    aA[2] = t2;
    u2    = *(s32 *) (param_1 + 0xdc);
    u1    = *(s32 *) (param_1 + 0xd8);
    u0    = *(s32 *) (param_1 + 0xd4);
    aB[0] = u0;
    aB[1] = u1;
    aB[2] = u2;
    func_020684f4(aA, aB, aC);
    func_02006a30(aA, aA);
    func_02006a30(aC, aC);
    func_020684f4(aC, aA, aB);
    *(s32 *) (param_1 + 0xc8) = aA[0];
    *(s32 *) (param_1 + 0xcc) = aA[1];
    *(s32 *) (param_1 + 0xd0) = aA[2];
    *(s32 *) (param_1 + 0xd4) = aB[0];
    *(s32 *) (param_1 + 0xd8) = aB[1];
    *(s32 *) (param_1 + 0xdc) = aB[2];
    *(s32 *) (param_1 + 0xe0) = aC[0];
    *(s32 *) (param_1 + 0xe4) = aC[1];
    *(s32 *) (param_1 + 0xe8) = aC[2];
    iVar1                     = func_020c81d0(*(u16 *) (param_1 + 0xa0), *(s32 *) (param_1 + 0xf8));
    func_020c636c(param_1, *(s32 *) (param_1 + 0xf8), (s32 *) (param_1 + 0xfc), (s32 *) (param_1 + 0x108), iVar1,
                  (u32) func_020e88c4, 0, (u32) func_020e8890, (u32) func_020e8874, (u32) func_020e8868);
}
