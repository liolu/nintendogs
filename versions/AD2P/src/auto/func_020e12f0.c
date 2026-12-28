/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02107d04 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

extern void func_020e0170(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e);
extern u8 *func_020720cc(u32 a);
extern u32 func_02071ecc(u32 a);
extern void func_0208a958(u32 a, u32 b, u32 c, u8 *d);
extern void func_0208a748(u32 a, u32 b, u32 c, u8 *d);

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_020e12f0(u8 *param_1, u32 param_2, u32 param_3) {
    u8 buf[8];
    u8 *puVar1;
    u32 uVar2;
    func_020e0170(param_1, 2, 0, 8000, 0, data_021449ac);
    puVar1 = func_020720cc(param_2);
    if (puVar1 == 0) {
        return;
    }
    uVar2 = func_02071ecc(*(u32 *) puVar1);
    if (uVar2 == 0) {
        return;
    }
    func_0208a958(uVar2, param_3, 60, buf);
    SwapB(4, buf);
    SwapB(60, buf + 6);
    ((Obj *) buf)->unk_02 = (u16) (u32) param_1;
    ((Obj *) buf)->unk_04 = (u16) ((u32) param_1 >> 16);
    func_0208a748(uVar2, param_3, 60, buf);
}
