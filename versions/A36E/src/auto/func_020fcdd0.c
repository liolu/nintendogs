/* compiler: 1.2/base */
/* func_02120960 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u32 data_02154940;
extern void func_020ee26c(u32 a, u32 b, u32 c);
void func_020fcdd0(u8 *param_1) {
    u8 *p;
    p = *(u8 **) &data_02154940;
    if (*(u32 *) (p + 0xbc) == 0x17) {
        func_020ee26c(0x14, (u32) * (s16 *) (param_1 + 0xa3c), (u32) * (s16 *) (param_1 + 0xa3e));
    }
}
