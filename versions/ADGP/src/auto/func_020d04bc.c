/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d0450 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020d0450.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 *data_0215930c;
extern u8 data_02142da0[];
extern u8 data_02159310[];
extern void func_020d1280(u8 *p);
extern void func_020d1554(u32 a, u32 b, u32 *buf);
extern void func_020d0514(u8 *a, u8 *b);
void func_020d04bc(void) {
    u32 buf[11];
    func_020d1280(data_0215930c);
    func_020d1554(*(u32 *) (data_0215930c + 0x38), *(u32 *) (data_0215930c + 8), buf);
    *(u32 *) (data_02142da0 + 0x28) = buf[10];
    func_020d0514(data_02142da0, data_02159310);
}
