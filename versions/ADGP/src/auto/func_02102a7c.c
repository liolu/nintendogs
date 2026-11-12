/* compiler: 1.2/sp2p3 */
/* func_02102a7c from projets/nintendogs-dachshund/src/auto/func_02102a7c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02102bd0(void *);
extern M2C_UNK func_0210300c(void *);
extern M2C_UNK func_02103124(void *);
extern M2C_UNK func_02103c7c();
extern M2C_UNK func_02103fc0(void *);
extern M2C_UNK func_021040b4(void *);
extern M2C_UNK func_02104404();
extern M2C_UNK func_02112668(s32, u16, M2C_UNK);
extern M2C_UNK func_021179e0(void *, M2C_UNK);
void func_02102a7c(void *arg0) {
    func_02103c7c();
    func_02103fc0(arg0);
    func_02103124(arg0);
    func_0210300c(arg0);
    if ((*(s32 *) ((s8 *) (arg0) + (4))) != 0) {
        func_02102bd0(arg0);
    }
    func_021040b4(arg0);
    func_021179e0(arg0 + 0x198, 1);
    func_021179e0(arg0 + 0x1B8, 1);
    func_021179e0(arg0 + 0x1D8, 0);
    func_021179e0(arg0 + 0x1F8, 0);
    if ((*(s32 *) ((s8 *) (arg0) + (0x220))) == 0) {
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x21C))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x21C))) + 1);
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0x21C))) >= 0x3C) {
        (*(s32 *) ((s8 *) (arg0) + (0x21C))) = 0;
        func_02104404();
    }
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0x21C))) < 0x1E) {
        func_02112668((*(s32 *) ((s8 *) (arg0) + (0x224))), (*(u16 *) ((s8 *) (arg0) + (0x228))), 1);
        return;
    }
    func_02112668((*(s32 *) ((s8 *) (arg0) + (0x224))), (*(u16 *) ((s8 *) (arg0) + (0x228))), 0);
}
