/* compiler: 1.2/sp2p3  */
/* func_0200d9c0 from projets/nintendogs-chihuahua-friends/src/auto/func_0200d9c0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_02032064(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02038f54(void *);
extern M2C_UNK func_020392d8(void *);
extern s32 func_0203ec64(void *, M2C_UNK);
extern s32 func_0203edcc(void *, M2C_UNK);
extern M2C_UNK func_0203f138(void *, M2C_UNK);
extern M2C_UNK func_0203f798(void *);
void func_02017338(void *arg0, s32 arg1, s32 arg2) {
    func_0203f138(arg0, 0);
    if (func_02032064(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203edcc(arg0, 0) != 0) {
        return;
    }
    if (func_0203ec64(arg0, 0) != 0) {
        return;
    }
    if ((arg1 != 0) && ((u32) (*(u16 *) ((s8 *) (arg0) + (0x10A))) > 0x3CU)) {
        func_02038f54(arg0);
        return;
    }
    if (arg2 == 0) {
        return;
    }
    if ((u32) (*(u16 *) ((s8 *) (arg0) + (0x10A))) <= 0x3CU) {
        return;
    }
    func_0203f798(arg0);
    func_020392d8(arg0);
}
