/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
    u8 unk_f2[0x396];
    s32 unk_488;
} Obj;

s32 func_0202e304(s32);
s32 func_020bc130(void);
void func_02039448(s32);
void func_0202874c(s32, s32);
s32 func_02028894(s32, s32, s32);
void func_02037450(s32, s32);
s32 func_0202cd10(s32, s32);
s32 func_0202a65c(s32, s32);
s32 func_02026df0(s32);
s32 func_02026d3c(s32);
s32 func_020385e4(s32);

s32 func_0203e908(s32, s32);
s32 func_02029504(s32);
s32 func_02022e14(s32, s32);
s32 func_0202a864(s32);
s32 func_020340f4(s32);
s32 func_0203852c(s32);

s32 func_ov003_0217b9b8(Obj *arg0, s32 arg1) {
    s32 r5;
    s32 ret;
    s32 buf[4];

    r5 = 0;
    if (func_0202e304((s32) (u8 *) arg0) == 0) {
        if (func_020bc130() != 0) {
            r5 = 1;
        }
    }
    func_02039448((s32) (u8 *) arg0);
    func_0202874c((s32) (u8 *) arg0, (s32) ((u8 *) arg0 + 632));
    func_02028894((s32) (u8 *) arg0, (s32) buf, (s32) ((u8 *) arg0 + 948));
    func_02037450((s32) (u8 *) arg0, 768);
    arg0->unk_488 += arg1;
    ret = func_0202cd10((s32) (u8 *) arg0, 0);
    if (ret != 0) {
        return ret;
    }
    ret = func_0202a65c((s32) (u8 *) arg0, 0);
    if (ret != 0) {
        return ret;
    }
    if (func_02026df0((s32) (u8 *) arg0) != 0 || func_02026d3c((s32) (u8 *) arg0) != 0) {
        switch (func_020385e4((s32) (u8 *) arg0)) {
            case 0:
                func_0203e908((s32) (u8 *) arg0, 783);
                break;
            case 1:
                func_0203e908((s32) (u8 *) arg0, 785);
                break;
            case 2:
                func_0203e908((s32) (u8 *) arg0, 786);
                break;
            case 3:
                func_0203e908((s32) (u8 *) arg0, 787);
                break;
            default:
                break;
        }
        if (arg0->unk_f0 == 1) {
            return func_02029504((s32) (u8 *) arg0);
        }
        ret = func_02022e14((s32) (u8 *) arg0, 1);
        if (ret == 0) {
            return ret;
        }
        return func_02029504((s32) (u8 *) arg0);
    }
    ret = func_0202a864((s32) (u8 *) arg0);
    if (ret != 0) {
        arg0->unk_488 = 0;
        func_0203e908((s32) (u8 *) arg0, 858);
        return func_020340f4((s32) (u8 *) arg0);
    }
    if (r5 == 0) {
        return ret;
    }
    ret = func_0203852c((s32) (u8 *) arg0);
    switch (ret) {
        case 0:
            return func_0203e908((s32) (u8 *) arg0, 778);
        case 1:
            return func_0203e908((s32) (u8 *) arg0, 780);
        case 2:
            return func_0203e908((s32) (u8 *) arg0, 781);
        case 3:
            ret = func_0203e908((s32) (u8 *) arg0, 782);
            break;
        default:
            break;
    }
    return ret;
}
