/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200413c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0200413c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long long u64;
extern u8 *data_0214cd98;
extern void (*data_02134f5c)(void);
extern u64 func_02080978(void);
extern void func_0206a91c(void);
void func_0200412c(void) {
    u8 *p               = data_0214cd98;
    *(u64 *) (p + 0xc4) = func_02080978();
    if (*(u16 *) (p + 10) == 1) {
        func_0206a91c();
    }
    data_02134f5c();
}
