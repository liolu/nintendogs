/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163764 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xaf];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x39];
    s16 unk_ee;
    u8 unk_f0[0x62];
    u16 unk_152;
} Obj;

extern void func_02030140(int p);
extern void func_0202f4d0(int p);
extern void func_0202cf88(int p, int a, int b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0215f3ac(int param_1) {
    u8 *p;

    p                    = (u8 *) param_1;
    ((Obj *) p)->unk_152 = 0x17;
    SwapByte(5, p + 0xac);
    func_02030140(param_1);
    func_0202f4d0(param_1);
    switch (((Obj *) p)->unk_ee) {
        case 0x39c:
        case 0x39e:
        case 0x3a0:
        case 0x3a2:
            break;
        case 0x39d:
        case 0x39f:
        case 0x3a1:
        case 0x3a3:
            goto L8;
        default:
            goto Ldef;
    }
    SwapByte(7, p + 0xb1);
    goto after;
L8:
    SwapByte(8, p + 0xb1);
    goto after;
Ldef:
    if (((Obj *) p)->unk_96 == 1) {
        SwapByte(7, p + 0xb1);
    } else {
        SwapByte(8, p + 0xb1);
    }
after:
    if (((Obj *) p)->unk_98 == 7) {
        func_0202cf88(param_1, 0x23, 7);
        return;
    }
    func_0202cf88(param_1, 0x23, 8);
}
