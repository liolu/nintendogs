/* compiler: 1.2/sp2p3 */
/* func_020c3310 from projets/nintendogs-dachshund/src/auto/func_020c3310.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0204486c(s16);
extern M2C_UNK func_0209a8cc(void *, M2C_UNK);
extern M2C_UNK func_02105644(void *, void *);
extern M2C_UNK func_02105724(void *, void *, s32);
extern M2C_UNK func_0210d25c(void *);
extern M2C_UNK func_020c33d0(void *);
extern s32 func_020a81d0(s32, void *, s32);
void func_020c3310(void *arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_0204486c((*(s16 *) ((s8 *) (arg0) + (0x9C))));
    temp_r5 = (*(void **) ((s8 *) (arg0) + (0x214)));
    func_02105644(arg0, arg0 + 0xC8);
    if (temp_r4 == 0) {
        return;
    }
    if ((*(s16 *) ((s8 *) (arg0) + (0x88))) == 0) {
        func_02105724(arg0, arg0 + 0xBC, 0x4010);
        if (func_020a81d0(temp_r4, arg0 + 0xBC, 0x333) != 0) {
            func_0209a8cc(arg0 + 0x190, 5);
            func_0210d25c(arg0);
        }
        func_020c33d0(arg0);
        return;
    }
    if ((*(s32 *) ((s8 *) (temp_r5) + (8))) == 0) {
        return;
    }
    func_0210d25c(arg0);
    (*(s32 *) ((s8 *) (temp_r5) + (8))) = 0;
    (*(s32 *) ((s8 *) (temp_r5) + (4))) = 1;
}
