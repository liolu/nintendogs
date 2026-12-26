/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov000_0215c180 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov000_0215a624;
extern u8 data_0214d758[];
extern void func_0206bb1c(u32 a, u32 b, u32 c);
extern void func_0206bab4(u32 a, u32 b, u32 c);
extern void func_020d6688(void);
extern void func_0207cb18(void);
extern void func_020d65a0(void);

void func_ov000_0215a220(void) {
    u8 *q;
    void (*cb)(u8 *);

    q = *(u8 **) data_ov000_0215a624;
    func_0206bb1c(*(u32 *) (q + 4), 0, (u32) * (u16 *) q << 3);
    q = *(u8 **) (data_ov000_0215a624 + 4);
    func_0206bab4(*(u32 *) (q + 4), 0, (u32) * (u16 *) q << 3);
    func_020d6688();
    cb = *(void (**)(u8 *))(data_0214d758 + 0x14);
    if (cb != 0) {
        cb(data_0214d758);
    }
    func_0207cb18();
    func_020d65a0();
}
