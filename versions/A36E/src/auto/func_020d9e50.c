/* compiler: 1.2/base */
/* func_020fc938 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 data_02154940;
extern u32 func_0208e1ec(u32 a, u32 b, u32 c, u32 d, u32 e);
u32 func_020d9e50(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    func_0208e1ec(*(u32 *) (*(u8 **) &data_02154940 + param_1 * 660 + param_2 * 4 + 0xe98), param_3, param_4,
                  (u32) (*(u8 **) &data_02154940 + 0x36ec), 512);
    return (u32) (*(u8 **) &data_02154940 + 0x36ec);
}
