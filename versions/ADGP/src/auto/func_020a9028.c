/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a9028 from projets/nintendogs-shiba-friends/src/donor/func_020a9028.c (same code in another game of this workspace),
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
extern void func_020a5034(void);
extern void func_020a8178(S *s, u32 b);
extern void func_02002fd0(u32 *a, void (*f)(void));
extern void func_02002e70(u32 *a, u32 *b);
extern void func_020a8130(u32 a, u32 b, s32 c);
extern void func_020a83a4(u32 *a, s32 b, s32 c);
extern void func_020a80c4(s32 a, u32 b, s32 c, u32 d);
s32 func_020a9028(void) {
    u32 A[7];
    S s;
    u32 B[16];
    s32 iVar1, iVar2;

    iVar2 = -1;
    func_020a8178(&s, 1);
    func_02002fd0(A, func_020a5034);
    func_02002e70(A, (u32 *) &s);
    iVar1 = s.e;
    if (iVar1 >= 0) {
        iVar2 = iVar1;
        func_020a8130(1, 0, s.c);
        func_02002fd0(A, func_020a5034);
        func_02002e70(A, 0);
        func_020a83a4(B, s.e, s.c);
        func_02002fd0(A, func_020a5034);
        func_02002e70(A, B);
        func_020a80c4(s.e, 0, s.c, 1);
        func_02002fd0(A, func_020a5034);
        func_02002e70(A, B);
    }
    return iVar2;
}
