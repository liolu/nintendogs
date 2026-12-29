/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02181718 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02024ce8(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_020280f8(u8 *p);
extern s32 func_02092df4(u8 *g, u8 *p, s32 v);
extern s32 func_0202d9b0(u8 *p);
extern void func_ov002_021879a8(u8 *p, s32 a);
extern void func_0202f588(u8 *p);
extern void func_0202f49c(u8 *p);
extern void func_0202f3ac(u8 *p);
extern void func_0202f2c0(u8 *p);
extern void func_0202f1d0(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);

void func_ov002_0217f788(u8 *param_1, s32 param_2, s16 param_3, s32 param_4, s16 param_5, s32 param_6) {
    s32 r;
    s32 a1;
    s32 a2;

    func_02024ce8(param_1, param_4, param_5, param_6);
    a1 = func_020280f8(param_1);
    a2 = func_020280f8(param_1);
    r  = func_02092df4(((u8 *) data_0214b480), param_1 + 0x390,
                       ((s32) (((s64) (((s32) (((s64) a2 * (s64) a1 + 0x800) >> 12))) * (s64) 4100 + 0x800) >> 12)));
    if (r != 0) {
        goto Z0;
    }
    a1 = func_020280f8(param_1);
    a2 = func_020280f8(param_1);
    r  = func_02092df4(((u8 *) data_0214b480), param_1 + 0x39c,
                       ((s32) (((s64) (((s32) (((s64) a2 * (s64) a1 + 0x800) >> 12))) * (s64) 5330 + 0x800) >> 12)));
    if (r != 0) {
        goto Z0;
    }
    a1 = func_020280f8(param_1);
    a2 = func_020280f8(param_1);
    r  = func_02092df4(((u8 *) data_0214b480), param_1 + 0x360,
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
    a1 = func_0202d9b0(param_1);
    func_ov002_021879a8(param_1, a1);
    switch (param_2) {
        case 1:
            func_0202f588(param_1);
            break;
        case 2:
            func_0202f49c(param_1);
            break;
        case 3:
            func_0202f3ac(param_1);
            break;
        case 4:
            func_0202f2c0(param_1);
            break;
        case 5:
            func_0202f1d0(param_1);
            break;
        default:
            break;
    }
    if (func_020351a0(param_1) != 0) {
        func_0203e2b8(param_1, param_3);
    }
}
