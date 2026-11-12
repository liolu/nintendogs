/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a62a8 from projets/nintendogs-shiba-friends/src/donor/func_020a62a8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    u32 a;
    u16 pad;
    s16 e;
    s16 c;
} S;
extern void func_020a2254(void);
extern void func_020a53f8(S *s, u32 b);
extern void func_02002fc0(u32 *a, void (*f)(void));
extern void func_02002e60(u32 *a, u32 *b);
extern void func_020a53b0(u32 a, u32 b, s32 c);
extern void func_020a5624(u32 *a, s32 b, s32 c);
extern void func_020a5344(s32 a, u32 b, s32 c, u32 d);
s32 func_020a62a8(void) {
    u32 A[7];
    S s;
    u32 B[16];
    s32 iVar1, iVar2;

    iVar2 = -1;
    func_020a53f8(&s, 1);
    func_02002fc0(A, func_020a2254);
    func_02002e60(A, (u32 *) &s);
    iVar1 = s.e;
    if (iVar1 >= 0) {
        iVar2 = iVar1;
        func_020a53b0(1, 0, s.c);
        func_02002fc0(A, func_020a2254);
        func_02002e60(A, 0);
        func_020a5624(B, s.e, s.c);
        func_02002fc0(A, func_020a2254);
        func_02002e60(A, B);
        func_020a5344(s.e, 0, s.c, 1);
        func_02002fc0(A, func_020a2254);
        func_02002e60(A, B);
    }
    return iVar2;
}
