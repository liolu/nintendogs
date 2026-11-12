/* func_020c83a0 from projets/nintendogs-dachshund/src/auto/func_020c83a0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
void func_020c83a0(s32 arg0) {
    (*(u16 *) ((s8 *) (arg0) + (2))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (2))) & ~2);
    (*(s16 *) ((s8 *) (arg0) + (0))) = 1;
}
