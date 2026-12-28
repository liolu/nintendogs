/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208e468 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    s16 unk_04;
    u16 unk_06;
    u32 unk_08;
    u32 unk_0c;
    u8 unk_10[0x4];
    u32 unk_14;
    u32 unk_18;
    u32 unk_1c;
} Obj;

void func_020742fc(u32 a, u32 b);
void func_02074610(u32 a, u32 b, u32 c, u32 d);
void func_020743d8(u32 a, u32 b);

static inline void SwapR0(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020c93d4(u8 *param_1, u8 *param_2) {
    u16 uVar1;
    u32 z;
    u8 *p1;
    u32 k;
    u32 sh;

    if (param_2 != 0) {
        func_020742fc(((Obj *) param_1)->unk_14, ((Obj *) param_1)->unk_18);
        func_02074610(((Obj *) param_1)->unk_18, (u32) param_2, *(u32 *) (((Obj *) param_1)->unk_14 + 4),
                      ((Obj *) param_1)->unk_1c);
        func_020743d8(((Obj *) param_1)->unk_14, ((Obj *) param_1)->unk_18);
        uVar1 = *(u16 *) (*(u32 *) (((Obj *) param_1)->unk_18 + 8) + 4);
        sh    = (u32) uVar1 << 12;
        z     = 0;
        k     = 0x1000;
        p1    = param_1 + 1;
        SwapR0(z, param_1);
        SwapR0(z, p1);
        ((Obj *) param_1)->unk_02 = 0;
        ((Obj *) param_1)->unk_04 = (s16) ((s32) sh >> 12);
        ((Obj *) param_1)->unk_06 = 0;
        ((Obj *) param_1)->unk_08 = k;
        ((Obj *) param_1)->unk_0c = 0;
        return;
    }
    z = 0;
    SwapR0(z, param_1);
    SwapR0(z, param_1 + 1);
    ((Obj *) param_1)->unk_02 = 0;
    ((Obj *) param_1)->unk_04 = z;
    ((Obj *) param_1)->unk_06 = 0;
    ((Obj *) param_1)->unk_08 = 0x1000;
    ((Obj *) param_1)->unk_0c = 0;
}
