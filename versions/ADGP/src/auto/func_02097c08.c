/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02097c50 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02097c50.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 data_02158ec0;
extern u8 *data_02158ec4;
void func_02097c08(void) {
    u8 *obj;
    void (*fp)(u8 *);
    if (data_02158ec0 != 0) {
        return;
    }
    obj = data_02158ec4;
    fp  = *(void (**)(u8 *))(obj + 0x8c);
    if (fp != 0) {
        fp(obj);
        *(u32 *) (data_02158ec4 + 0x8c) = 0;
    }
}
