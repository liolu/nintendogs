/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200413c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0200413c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long long u64;
extern u8 *data_0214ac18;
extern void (*data_0213357c)(void);
extern u64 func_02080198(void);
extern void func_02069f70(void);
void func_0200412c(void) {
    u8 *p               = data_0214ac18;
    *(u64 *) (p + 0xc4) = func_02080198();
    if (*(u16 *) (p + 10) == 1) {
        func_02069f70();
    }
    data_0213357c();
}
