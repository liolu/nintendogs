/* compiler: 1.2/base */
/* func_021093b8 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned int u32;
extern u32 data_0215563c;
u32 func_020ea2fc(void) {
    u32 *p;
    u32 r;
    p = *(u32 **) &data_0215563c;
    r = 0;
    if (*(u32 *) *(u32 *) &data_0215563c == 12) {
        r = *(u32 *) (*(u32 *) &data_0215563c + 0x58) != 0;
    }
    return r;
}
