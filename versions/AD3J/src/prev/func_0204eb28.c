/* compiler: 1.2/sp2p3  */
/* func_020451b0 from projets/nintendogs-chihuahua-friends/src/auto/func_020451b0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02030f94(void *, s32);
extern s32 func_02032064(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0203921c(s32);
extern s32 func_0203ec64(s32, M2C_UNK);
extern s32 func_0203edcc(s32, M2C_UNK);
extern M2C_UNK func_0203f088(s32);
extern M2C_UNK func_0203f798(s32);
extern void *func_0203fa18();
void func_0204eb28(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0203fa18();
    if (temp_r0 != ((void *) 0)) {
        func_02030f94(temp_r0, arg0 + 0x3D8);
    }
    func_0203f088(arg0);
    if (func_02032064(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203edcc(arg0, 0) != 0) {
        return;
    }
    if (func_0203ec64(arg0, 0) != 0) {
        return;
    }
    if ((temp_r0 != ((void *) 0)) && ((*(s16 *) ((s8 *) (temp_r0) + (0xE8))) == 0x2FD)) {
        return;
    }
    func_0203f798(arg0);
    func_0203921c(arg0);
}
