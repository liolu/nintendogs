/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0202dfe4(s32);
s32 func_020a5d38(void);
void func_02039128(s32);
void func_02028490(s32, s32);
s32 func_020285d8(s32, s32, s32);
void func_02037130(s32, s32);
s32 func_0202c9f0(s32, s32);
s32 func_0202a3a0(s32, s32);
s32 func_02026de0(s32);
s32 func_02026d2c(s32);
s32 func_020382c4(s32);

s32 func_0203e5e8(s32, s32);
s32 func_02029248(s32);
s32 func_02022e04(s32, s32);
s32 func_0202a5a8(s32);
s32 func_02033dd4(s32);
s32 func_0203820c(s32);

s32 func_ov003_02179a58(u8 *arg0, s32 arg1) {
    s32 r5;
    s32 ret;
    s32 buf[4];

    r5 = 0;
    if (func_0202dfe4((s32) arg0) == 0) {
        if (func_020a5d38() != 0) {
            r5 = 1;
        }
    }
    func_02039128((s32) arg0);
    func_02028490((s32) arg0, (s32) (arg0 + 632));
    func_020285d8((s32) arg0, (s32) buf, (s32) (arg0 + 948));
    func_02037130((s32) arg0, 768);
    *(s32 *) (arg0 + 1160) += arg1;
    ret = func_0202c9f0((s32) arg0, 0);
    if (ret != 0) {
        return ret;
    }
    ret = func_0202a3a0((s32) arg0, 0);
    if (ret != 0) {
        return ret;
    }
    if (func_02026de0((s32) arg0) != 0 || func_02026d2c((s32) arg0) != 0) {
        switch (func_020382c4((s32) arg0)) {
            case 0:
                func_0203e5e8((s32) arg0, 783);
                break;
            case 1:
                func_0203e5e8((s32) arg0, 785);
                break;
            case 2:
                func_0203e5e8((s32) arg0, 786);
                break;
            case 3:
                func_0203e5e8((s32) arg0, 787);
                break;
            default:
                break;
        }
        if (*(s16 *) (arg0 + 240) == 1) {
            return func_02029248((s32) arg0);
        }
        ret = func_02022e04((s32) arg0, 1);
        if (ret == 0) {
            return ret;
        }
        return func_02029248((s32) arg0);
    }
    ret = func_0202a5a8((s32) arg0);
    if (ret != 0) {
        *(s32 *) (arg0 + 1160) = 0;
        func_0203e5e8((s32) arg0, 858);
        return func_02033dd4((s32) arg0);
    }
    if (r5 == 0) {
        return ret;
    }
    ret = func_0203820c((s32) arg0);
    switch (ret) {
        case 0:
            return func_0203e5e8((s32) arg0, 778);
        case 1:
            return func_0203e5e8((s32) arg0, 780);
        case 2:
            return func_0203e5e8((s32) arg0, 781);
        case 3:
            ret = func_0203e5e8((s32) arg0, 782);
            break;
        default:
            break;
    }
    return ret;
}
