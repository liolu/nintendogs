/* compiler: 1.2/base */
/* func_021228c0 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02154940;
void func_020fed2c(void) {
    u8 *p;
    u8 *q;
    p = *(u8 **) &data_02154940;
    if (*(s32 *) (p + 0xb4) != 29) {
        goto other;
    }
    if (*(u16 *) (p + 0xff84) == 0) {
        q                    = p + 0x3000;
        *(u32 *) (q + 0x68c) = 1;
    }
    return;
other:
    q                    = p + 0x3000;
    *(u32 *) (q + 0x68c) = 1;
}
