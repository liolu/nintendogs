/* compiler: 1.2/sp2p3  */
/* func_02084428 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_02084428.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020b41d8();
extern s32 func_020b4224();
extern s32 func_020b42b0();
extern M2C_UNK func_020b42b8(s32);
void func_020b409c(void *arg0) {
    (*(s32 *) ((s8 *) (arg0) + (0))) = func_020b4224();
    (*(s32 *) ((s8 *) (arg0) + (4))) = func_020b41d8();
    (*(s32 *) ((s8 *) (arg0) + (8))) = func_020b42b0();
    func_020b42b8(0x02600029);
}
