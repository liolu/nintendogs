/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02180558 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12a];
    s16 unk_11c;
    s16 unk_11e;
} Obj;

static inline void SwapB(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
}

extern void func_0202e660(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_02031a70(u8 *p);
extern s32 func_020cdbf8(u8 *g, u8 *p, s32 v);
extern s32 func_02037328(u8 *p);
extern void func_ov002_021867e8(u8 *p, s32 a);
extern void func_02038f00(u8 *p);
extern void func_02038e14(u8 *p);
extern void func_02038d24(u8 *p);
extern void func_02038c38(u8 *p);
extern void func_02038b48(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, s32 a);

void func_ov002_0217e5c8(u8 *param_1, s32 param_2, s16 param_3, s32 param_4, s16 param_5, s32 param_6) {
    s32 r;
    s32 a1;
    s32 a2;

    func_0202e660(param_1, param_4, param_5, param_6);
    a1 = func_02031a70(param_1);
    a2 = func_02031a70(param_1);
    r  = func_020cdbf8(((u8 *) data_0214a670), param_1 + 0x390,
                       ((s32) (((s64) (((s32) (((s64) a2 * (s64) a1 + 0x800) >> 12))) * (s64) 4100 + 0x800) >> 12)));
    if (r != 0) {
        goto Z0;
    }
    a1 = func_02031a70(param_1);
    a2 = func_02031a70(param_1);
    r  = func_020cdbf8(((u8 *) data_0214a670), param_1 + 0x39c,
                       ((s32) (((s64) (((s32) (((s64) a2 * (s64) a1 + 0x800) >> 12))) * (s64) 5330 + 0x800) >> 12)));
    if (r != 0) {
        goto Z0;
    }
    a1 = func_02031a70(param_1);
    a2 = func_02031a70(param_1);
    r  = func_020cdbf8(((u8 *) data_0214a670), param_1 + 0x360,
                       ((s32) (((s64) (((s32) (((s64) a2 * (s64) a1 + 0x800) >> 12))) * (s64) 5330 + 0x800) >> 12)));
    if (r == 0) {
        goto F1;
    }
Z0:
    ((Obj *) param_1)->unk_11c = 0;
    ((Obj *) param_1)->unk_11e = 1;
    goto flag;
F1:
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
flag:
    if ((u16) ((Obj *) param_1)->unk_11c == 0) {
        SwapB(1, (u8 *) (param_1 + 0xa2));
    } else {
        SwapB(0, (u8 *) (param_1 + 0xa2));
    }
    a1 = func_02037328(param_1);
    func_ov002_021867e8(param_1, a1);
    switch (param_2) {
        case 1:
            func_02038f00(param_1);
            break;
        case 2:
            func_02038e14(param_1);
            break;
        case 3:
            func_02038d24(param_1);
            break;
        case 4:
            func_02038c38(param_1);
            break;
        case 5:
            func_02038b48(param_1);
            break;
        default:
            break;
    }
    if (func_0203eb18(param_1) != 0) {
        func_02047c30(param_1, param_3);
    }
}
