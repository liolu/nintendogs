/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211eba4 from projets/nintendogs-chihuahua-friends/src/donor/func_0211eba4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern int data_0214b6f8;
extern void func_0208414c(void);
extern u32 func_02085b0c(u32 n, s16 *buf);
extern u32 func_02085990(void (*cb)(void), s16 *buf);
u32 func_02084650(void) {
    u8 *obj;
    s16 buf[2];

    obj = *(u8 **) &data_0214b6f8;
    if (*(u32 *) (obj + 0x28) != 0) {
        goto ret0;
    }
    *(u32 *) (obj + 0x34)                     = 0;
    *(u16 *) (*(u8 **) &data_0214b6f8 + 0x30) = 0;
    *(u16 *) (*(u8 **) &data_0214b6f8 + 0x32) = 0;
    if (func_02085b0c(2, buf) != 0) {
        return func_02085990(func_0208414c, buf);
    }
    return 0;
ret0:
    return 0;
}
