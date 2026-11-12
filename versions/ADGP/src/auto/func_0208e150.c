/* compiler: 1.2/sp2p3 */
/* func_0208e150 from projets/nintendogs-dachshund/src/auto/func_0208e150.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void *func_020038b8(M2C_UNK, M2C_UNK);
extern s32 func_02068f84();
extern u32 func_02068f9c();
extern M2C_UNK func_02077ff8(M2C_UNK *);
extern M2C_UNK func_0207ca7c(void *);
extern M2C_UNK func_0207cce8(u16, M2C_UNK);
extern M2C_UNK func_0207ce00(void *);
extern M2C_UNK func_0207cf64(s32, M2C_UNK);
extern s32 func_0208f2d0(M2C_UNK);
extern M2C_UNK data_0213e630;
extern M2C_UNK *data_02158e80;
extern void *data_02158e88;
extern M2C_UNK data_027c005c;
extern M2C_UNK func_01ffe698;
void func_0208e150(M2C_UNK arg0) {
    data_02158e88                                      = func_020038b8(arg0, 0x44);
    data_02158e80                                      = (*(M2C_UNK **) ((s8 *) (&data_0213e630) + (0x18)));
    (*(M2C_UNK **) ((s8 *) (&data_0213e630) + (0x18))) = &func_01ffe698;
    func_02077ff8(&data_027c005c);
    (*(s32 *) ((s8 *) (data_02158e88) + (0))) = func_0208f2d0(arg0);
    (*(s32 *) ((s8 *) (data_02158e88) + (8))) = 0;
    func_0207cce8((u16) (func_02068f9c() >> 0x11), 1);
    func_0207ca7c(data_02158e88 + 0xC);
    func_0207cf64(func_02068f84(), 1);
    func_0207ce00(data_02158e88 + 0x34);
    (*(s32 *) ((s8 *) (data_02158e88) + (0x3C))) = 0;
    (*(s32 *) ((s8 *) (data_02158e88) + (0x40))) = 0;
}
