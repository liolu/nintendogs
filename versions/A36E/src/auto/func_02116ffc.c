/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d0450 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020d0450.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 *data_02154b28;
extern u8 data_02149534[];
extern u8 data_02154b2c[];
extern void func_02117dc0(u8 *p);
extern void func_02118094(u32 a, u32 b, u32 *buf);
extern void func_02117054(u8 *a, u8 *b);
void func_02116ffc(void) {
    u32 buf[11];
    func_02117dc0(data_02154b28);
    func_02118094(*(u32 *) (data_02154b28 + 0x38), *(u32 *) (data_02154b28 + 8), buf);
    *(u32 *) (data_02149534 + 0x28) = buf[10];
    func_02117054(data_02149534, data_02154b2c);
}
