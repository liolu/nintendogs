/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c1a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
extern u8 *data_ov004_02170240;
void func_ov004_0215c0c8(void) {
    u8 *obj     = *(u8 **) (data_ov004_02170240 + 0x36c4);
    obj[0x2318] = 0;
}
