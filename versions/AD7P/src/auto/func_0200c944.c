/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0200c8d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern int func_020356ec(int a);
extern void func_0209fcfc(int a, int b);
extern BOOL func_02022e84(int a, int b);
extern void func_02029574(int a);
extern void func_0202fda8(int a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0200c944(int param_1) {
    BOOL bVar1;
    int iVar2;
    s32 hv;
    u8 *q;
    u32 v;
    u32 pa;

    iVar2 = func_020356ec(param_1);
    if (iVar2 != 0) {
        if (*(u16 *) data_02159b14 == 9) {
            func_0209fcfc(0x7f, 0x3c);
        }
        bVar1 = func_02022e84(param_1, 0x46);
        if (bVar1) {
            func_02029574(param_1);
        }
        hv = ((s16 *) param_1)[125];
        q  = (u8 *) param_1 + 181;
        if (hv == 0x25) {
            ((u16 *) param_1)[125] = 0;
        }
        v  = *(u8 *) ((u32) param_1 + 0xb5);
        pa = (__typeof__(pa)) (param_1);
        v  = v & ~2u;
        SwapByte(v, (u8 *) q);
        v = *(u8 *) ((u32) param_1 + 0xb5) & ~4u;
        SwapByte(v, (u8 *) q);
        func_0202fda8((int) pa);
    }
}
