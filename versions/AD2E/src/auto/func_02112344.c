/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02112344 from projets/nintendogs-shiba-friends/src/donor/func_02112344.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed short s16;
typedef signed int s32;
extern void func_0210e4f0(void);
extern void func_02111634(void *p, s32 v);
extern void func_02002fc0(void *p, void *f);
extern void func_02002e60(void *p, void *q);
extern void func_021115ec(s32 a, s32 b, s32 c);
extern void func_021116b4(void *p, s32 a, s32 b);
extern void func_02111580(s32 a, s32 b, s32 c, s32 d);
s32 func_02112344(void) {
    s32 stk[26];
    s32 iVar1;
    s32 iVar2;

    iVar2 = -1;
    func_02111634(&stk[7], 3);
    func_02002fc0(&stk[0], (void *) func_0210e4f0);
    func_02002e60(&stk[0], &stk[7]);
    iVar1 = (s32) (((s16 *) (stk))[17]);
    if (iVar1 >= 0) {
        iVar2 = iVar1;
        func_021115ec(3, 2, (((s16 *) (stk))[18]));
        func_02002fc0(&stk[0], (void *) func_0210e4f0);
        func_02002e60(&stk[0], 0);
        func_021116b4(&stk[10], (((s16 *) (stk))[17]), (((s16 *) (stk))[18]));
        func_02002fc0(&stk[0], (void *) func_0210e4f0);
        func_02002e60(&stk[0], &stk[10]);
        func_02111580((((s16 *) (stk))[17]), 2, (((s16 *) (stk))[18]), 3);
        func_02002fc0(&stk[0], (void *) func_0210e4f0);
        func_02002e60(&stk[0], &stk[10]);
    }
    return iVar2;
}
