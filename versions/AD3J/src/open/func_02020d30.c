/* compiler: 1.2/base */
/* func_02017394 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02137578;
extern s32 func_02031a64(u8 *p);
extern void func_0202e910(u8 *p, s32 c);
extern s32 func_02030920(u8 *p);
extern void func_02026b8c(u8 *p);
extern void func_0203f138(u8 *p, u32 a);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, u32 a);

void func_02020d30(u8 *p) {
    u8 *iv;
    s32 r;

    func_0202e910(p, ((s32) (((s64) (func_02031a64(p)) * (26) + 0x800) >> 12)));
    if (func_02030920(p) != 0) {
        ((void (*)(u8 *))(*(u32 *) ((u8 *) &data_02137578 + 12)))(p);
    }
    func_02026b8c(p);
    func_0203f138(p, 1);
    iv = func_0203e8b8(p);
    if (iv != 0) {
        func_02047bf8(p, 2, 1);
        switch (*(s16 *) (iv + 0x90)) {
            case 4:
                if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
                    *(s32 *) (p + 0x188) = 1;
                }
                break;
            case 7:
                if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
                    *(s32 *) (p + 0x188) = 8;
                }
                break;
        }
        r = func_ov002_02192cd8(p);
    } else {
        r = 0;
    }
    if (r != 0) {
        return;
    }
    if (func_0203eb18(p) != 0) {
        func_02047c30(p, 8);
    }
}
