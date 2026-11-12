/* compiler: 1.2/sp2p3 */
/* func_020dfabc from projets/nintendogs-dachshund/src/auto/func_020dfabc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020dfc10(void *);
extern M2C_UNK func_020e0040(void *);
extern M2C_UNK func_020e0158(void *);
extern M2C_UNK func_020e0c44();
extern M2C_UNK func_020e0f80(void *);
extern M2C_UNK func_020e1074(void *);
extern M2C_UNK func_020e13bc();
extern M2C_UNK func_020eee24(s32, u16, M2C_UNK);
extern M2C_UNK func_020f4020(void *, M2C_UNK);
void func_020dfabc(void *arg0) {
    func_020e0c44();
    func_020e0f80(arg0);
    func_020e0158(arg0);
    func_020e0040(arg0);
    if ((*(s32 *) ((s8 *) (arg0) + (4))) != 0) {
        func_020dfc10(arg0);
    }
    func_020e1074(arg0);
    func_020f4020(arg0 + 0x198, 1);
    func_020f4020(arg0 + 0x1B8, 1);
    func_020f4020(arg0 + 0x1D8, 0);
    func_020f4020(arg0 + 0x1F8, 0);
    if ((*(s32 *) ((s8 *) (arg0) + (0x220))) == 0) {
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x21C))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x21C))) + 1);
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0x21C))) >= 0x3C) {
        (*(s32 *) ((s8 *) (arg0) + (0x21C))) = 0;
        func_020e13bc();
    }
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0x21C))) < 0x1E) {
        func_020eee24((*(s32 *) ((s8 *) (arg0) + (0x224))), (*(u16 *) ((s8 *) (arg0) + (0x228))), 1);
        return;
    }
    func_020eee24((*(s32 *) ((s8 *) (arg0) + (0x224))), (*(u16 *) ((s8 *) (arg0) + (0x228))), 0);
}
