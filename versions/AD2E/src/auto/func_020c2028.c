/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0212195c from projets/nintendogs-shiba-friends/src/donor/func_0212195c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern s32 func_020b29bc(s32 a);
extern void func_020b95d0(u8 *p, u32 a, s32 b, u32 c);
extern void func_020a7d20(s32 *a);
extern void func_020a7de0(u32 a);
extern void func_020b95c4(u8 *p);
void func_020c2028(u8 *param_1) {
    s32 iVar1;
    s32 aiStack_18[3];
    iVar1 = func_020b29bc(-1);
    if (iVar1 == -1) {
        func_020b95d0(param_1, 2, -1, 0);
        return;
    }
    if (*(s32 *) (param_1 + 0x34) != 4) {
        aiStack_18[0] = 0x1000;
        aiStack_18[1] = 0x5000;
        aiStack_18[2] = 0x1000;
        func_020a7d20(aiStack_18);
        func_020a7de0(0);
        func_020b95c4(param_1);
        func_020b95d0(param_1, 4, iVar1, 0);
        return;
    }
}
