/* compiler: 1.2/sp2p3 */
/* func_020c8c40 from projets/nintendogs-dachshund/src/auto/func_020c8c40.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02044ca0();
extern M2C_UNK func_0209d57c();
extern M2C_UNK func_020be440();
extern M2C_UNK func_020be520();
extern s32 func_020bfee4();
extern M2C_UNK func_020c6028();
extern M2C_UNK func_020c6058();
extern s32 func_020ab034();
extern void *data_021592cc;
void func_020c8c40(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_020bfee4();
    temp_r4 = func_02044ca0(0);
    func_020be520(arg0, arg0 + 0xBC, temp_r5);
    func_020be440(arg0, arg0 + 0xC8);
    if ((*(s32 *) ((s8 *) (data_021592cc) + (0x24))) != 0) {
        func_020c6028(arg0);
        return;
    }
    if (func_020ab034(temp_r4, arg0 + 0xBC, (*(s32 *) ((s8 *) (arg0) + (0x120)))) == 0) {
        return;
    }
    func_020c6058(arg0);
    func_0209d57c(arg0 + 0x190, 5);
}
