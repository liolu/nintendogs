/* compiler: 1.2/sp2p3 */
/* func_020e5a20 from projets/nintendogs-dachshund/src/auto/func_020e5a20.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02044ca0(s16);
extern M2C_UNK func_0209d57c(void *, M2C_UNK);
extern M2C_UNK func_020be440(void *, void *);
extern M2C_UNK func_020be520(void *, void *, s32);
extern M2C_UNK func_020c6058(void *);
extern M2C_UNK func_020e5ae0(void *);
extern s32 func_020ab0a8(s32, void *, s32);
void func_020e5a20(void *arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02044ca0((*(s16 *) ((s8 *) (arg0) + (0x9C))));
    temp_r5 = (*(void **) ((s8 *) (arg0) + (0x214)));
    func_020be440(arg0, arg0 + 0xC8);
    if (temp_r4 == 0) {
        return;
    }
    if ((*(s16 *) ((s8 *) (arg0) + (0x88))) == 0) {
        func_020be520(arg0, arg0 + 0xBC, 0x4010);
        if (func_020ab0a8(temp_r4, arg0 + 0xBC, 0x333) != 0) {
            func_0209d57c(arg0 + 0x190, 5);
            func_020c6058(arg0);
        }
        func_020e5ae0(arg0);
        return;
    }
    if ((*(s32 *) ((s8 *) (temp_r5) + (8))) == 0) {
        return;
    }
    func_020c6058(arg0);
    (*(s32 *) ((s8 *) (temp_r5) + (8))) = 0;
    (*(s32 *) ((s8 *) (temp_r5) + (4))) = 1;
}
