/* compiler: 1.2/sp2p3 */
/* func_0208bab0 from projets/nintendogs-dachshund/src/auto/func_0208bab0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void *func_020038a8(M2C_UNK, M2C_UNK);
extern s32 func_020681f0();
extern u32 func_02068208();
extern M2C_UNK func_02077244(M2C_UNK *);
extern M2C_UNK func_0207bcf8(void *);
extern M2C_UNK func_0207bf64(u16, M2C_UNK);
extern M2C_UNK func_0207c07c(void *);
extern M2C_UNK func_0207c1e0(s32, M2C_UNK);
extern s32 func_0208cc30(M2C_UNK);
extern M2C_UNK data_0213b2b0;
extern M2C_UNK *data_021534b4;
extern void *data_021534bc;
extern M2C_UNK data_027c005c;
extern M2C_UNK func_01ffe9ac;
void func_0208bab0(M2C_UNK arg0) {
    data_021534bc                                      = func_020038a8(arg0, 0x44);
    data_021534b4                                      = (*(M2C_UNK **) ((s8 *) (&data_0213b2b0) + (0x18)));
    (*(M2C_UNK **) ((s8 *) (&data_0213b2b0) + (0x18))) = &func_01ffe9ac;
    func_02077244(&data_027c005c);
    (*(s32 *) ((s8 *) (data_021534bc) + (0))) = func_0208cc30(arg0);
    (*(s32 *) ((s8 *) (data_021534bc) + (8))) = 0;
    func_0207bf64((u16) (func_02068208() >> 0x11), 1);
    func_0207bcf8(data_021534bc + 0xC);
    func_0207c1e0(func_020681f0(), 1);
    func_0207c07c(data_021534bc + 0x34);
    (*(s32 *) ((s8 *) (data_021534bc) + (0x3C))) = 0;
    (*(s32 *) ((s8 *) (data_021534bc) + (0x40))) = 0;
}
