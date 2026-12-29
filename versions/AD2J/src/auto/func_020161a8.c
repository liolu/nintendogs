/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0200c8d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_021554b0;
extern int func_0203eb18(int a);
extern void func_0200cc30(int a, int b);
extern BOOL func_0202c748(int a, int b);
extern void func_02032b7c(int a);
extern void func_02039294(int a);

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_020161a8(int param_1) {
    BOOL bVar1;
    int iVar2;
    s32 hv;
    u8 *q;
    u32 v;
    u32 pa;

    iVar2 = func_0203eb18(param_1);
    if (iVar2 != 0) {
        if (*(u16 *) data_021554b0 == 9) {
            func_0200cc30(0x7f, 0x3c);
        }
        bVar1 = func_0202c748(param_1, 0x46);
        if (bVar1) {
            func_02032b7c(param_1);
        }
        hv = ((s16 *) param_1)[125];
        q  = (u8 *) param_1 + 0xcc;
        if (hv == 0x25) {
            ((u16 *) param_1)[125] = 0;
        }
        v  = *(u8 *) ((u32) param_1 + 0xcc);
        pa = (__typeof__(pa)) (param_1);
        v  = v & ~2u;
        SwapByte(v, (vu8 *) q);
        v = *(u8 *) ((u32) param_1 + 0xcc) & ~4u;
        SwapByte(v, (vu8 *) q);
        func_02039294((int) pa);
    }
}
