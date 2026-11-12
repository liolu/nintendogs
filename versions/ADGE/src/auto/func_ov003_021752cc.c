/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 a, b, c;
} V3;

s32 func_02022bac(void *);
s32 func_02022e04(void *, s32);
void func_02029248(void *);
s32 func_0202c55c(void *, s32);
void func_02037130(void *, s32);
void func_02037ed0(void *);
u32 func_020382c4(void *);
void func_0203910c(void *);
void func_0203e5e8(void *, s32);
extern u16 *data_0215a04c;

void func_ov003_021752cc(u8 *arg0) {
    s32 t;
    s32 lim;

    t                      = func_02022e04(arg0, 0x23);
    *(V3 *) (arg0 + 0x3B4) = *(V3 *) (arg0 + 0x360);
    if (*(s8 *) (arg0 + 0x98) == 7) {
        (*(s32 *) (arg0 + 0x26C)) = (*(s32 *) (arg0 + 0x2A0)) + ((*(s32 *) (arg0 + 0x18C)) - (*(s32 *) (arg0 + 0x1A4)) * 2);
        (*(s32 *) (arg0 + 0x270)) = (*(s32 *) (arg0 + 0x2A4));
        (*(s32 *) (arg0 + 0x274)) = (*(s32 *) (arg0 + 0x2A8)) + ((*(s32 *) (arg0 + 0x194)) - (*(s32 *) (arg0 + 0x1AC)) * 2);
    } else {
        (*(s32 *) (arg0 + 0x26C)) = (*(s32 *) (arg0 + 0x2A0)) - ((*(s32 *) (arg0 + 0x18C)) + (*(s32 *) (arg0 + 0x1A4)) * 2);
        (*(s32 *) (arg0 + 0x270)) = (*(s32 *) (arg0 + 0x2A4));
        (*(s32 *) (arg0 + 0x274)) = (*(s32 *) (arg0 + 0x2A8)) - ((*(s32 *) (arg0 + 0x194)) + (*(s32 *) (arg0 + 0x1AC)) * 2);
    }
    func_0203910c(arg0);
    func_02037130(arg0, 0x300);
    func_02037ed0(arg0);
    if (*(s16 *) (arg0 + 0xF0) == 1) {
        func_02029248(arg0);
    }
    if (t == 0 && func_0202c55c(arg0, 0) != 0) {
        return;
    }
    if (*(u8 *) (arg0 + 0xA3) != 0 && t != 0) {
        *(u16 *) (arg0 + 0x122) = *(u16 *) (arg0 + 0x122) + 1;
        if (*(u16 *) (arg0 + 0xFC) <= func_02022bac(arg0)) {
            return;
        }
        if (*data_0215a04c == 1 || *data_0215a04c == 4) {
            func_0203e5e8(arg0, 0x3AB);
            return;
        }
        switch (func_020382c4(arg0)) {
            case 0:
                func_0203e5e8(arg0, 0x3AB);
                return;
            case 1:
                func_0203e5e8(arg0, 0x3AD);
                return;
            case 2:
                func_0203e5e8(arg0, 0x3AE);
                return;
            case 3:
                func_0203e5e8(arg0, 0x3AF);
                return;
            default:
                break;
        }
    } else if (t != 0) {
        lim = 0x32;
        switch (*(u8 *) (arg0 + 0xA5)) {
            case 1:
            case 2:
                lim = 0x32;
                break;
            case 3:
            case 4:
                lim = 0x26;
                break;
            case 5:
            case 6:
                lim = 0x14;
                break;
            case 7:
            case 8:
                lim = 0xF;
                break;
        }
        if (*(u16 *) (arg0 + 0xFC) <= lim) {
            return;
        }
        if (*data_0215a04c == 1 || *data_0215a04c == 4) {
            func_0203e5e8(arg0, 0x3AB);
            return;
        }
        switch (func_020382c4(arg0)) {
            case 0:
                func_0203e5e8(arg0, 0x3AB);
                return;
            case 1:
                func_0203e5e8(arg0, 0x3AD);
                return;
            case 2:
                func_0203e5e8(arg0, 0x3AE);
                return;
            case 3:
                func_0203e5e8(arg0, 0x3AF);
                return;
            default:
                break;
        }
    } else {
        if (*(u16 *) (arg0 + 0xFC) <= 0xC8U) {
            return;
        }
        if (*data_0215a04c == 1 || *data_0215a04c == 4) {
            func_0203e5e8(arg0, 0x3AB);
            return;
        }
        switch (func_020382c4(arg0)) {
            case 0:
                func_0203e5e8(arg0, 0x3AB);
                return;
            case 1:
                func_0203e5e8(arg0, 0x3AD);
                return;
            case 2:
                func_0203e5e8(arg0, 0x3AE);
                return;
            case 3:
                func_0203e5e8(arg0, 0x3AF);
                return;
            default:
                break;
        }
    }
}
