/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d0450 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020d0450.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 *data_02155638;
extern u8 data_0213eee8[];
extern u8 data_0215563c[];
extern void func_020bae1c(u8 *p);
extern void func_020bb0f0(u32 a, u32 b, u32 *buf);
extern void func_020ba0b0(u8 *a, u8 *b);
void func_020ba058(void) {
    u32 buf[11];
    func_020bae1c(data_02155638);
    func_020bb0f0(*(u32 *) (data_02155638 + 0x38), *(u32 *) (data_02155638 + 8), buf);
    *(u32 *) (data_0213eee8 + 0x28) = buf[10];
    func_020ba0b0(data_0213eee8, data_0215563c);
}
