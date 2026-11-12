/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_02150e58[];
s32 func_ov003_02185208(void *, s32, s32);
s32 func_0206823c(s32, s32, s32);
s32 func_02028120(void *);
s32 func_02009ea8(s32 *, s32 *);
void func_0203e5ac(void *, s32, s16);
void func_02023644(void *, s32, s32);
s32 func_0203535c(void *);
void func_0203e5e8(void *, s32);

void func_ov003_02184f9c(void *arg0, s32 arg1) {
    s32 arr[7];
    s32 v;
    s32 r;
    s32 p;
    s64 q;

    if (func_ov003_02185208(arg0, 1, arg1) != 0) {
        arr[0] = *(s32 *) (data_02150e58 + 0x50);
        arr[1] = *(s32 *) (data_02150e58 + 0x5C);
        arr[2] = *(s32 *) (data_02150e58 + 0x68);
        p      = (s32) ((u8 *) arg0 + 0x30C) + (s16) arg1 * 12;
        func_0206823c((s32) ((u8 *) arg0 + 0x2A0), p, (s32) &arr[3]);
        v      = func_02028120(arg0);
        arr[4] = arr[4] + (s32) ((((s64) v * 0x1C00) + 2048) >> 12);
        r      = func_02009ea8(&arr[0], &arr[3]);
        if (r == 0) {
            goto no_hit;
        }
        switch (*(s8 *) ((u8 *) arg0 + 0xA1)) {
            case 0:
                func_0203e5ac(arg0, 0, (s16) (arg1 + 0x1AC));
                break;
            case 1:
            case 3:
                func_0203e5ac(arg0, 0, 0x1D);
                break;
            case 2:
            case 4:
                func_0203e5ac(arg0, 0, 0x1E);
                break;
            default:
                break;
        }
        if (*(u16 *) ((u8 *) arg0 + 0xFC) <= 0x1E) {
            return;
        }
        if (arg1 == 0) {
            func_02023644(arg0, 0x11, 1);
        } else {
            func_02023644(arg0, 0x11, 2);
        }
        return;
    }
    goto tail_b;

no_hit:
    if (*(s16 *) ((u8 *) arg0 + 0x152) == 0x1B) {
        return;
    }
    func_0203e5ac(arg0, 0, (s16) (arg1 + 0x1B0));
    if (func_0203535c(arg0) == 0) {
        return;
    }
    func_0203e5ac(arg0, 0, 0x1B);
    return;

tail_b:
    if (*(s16 *) ((u8 *) arg0 + 0x152) == 0x1B) {
        func_0203e5e8(arg0, 0xEE);
    } else {
        func_0203e5e8(arg0, 0xED);
    }
}
