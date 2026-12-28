/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x488];
    s32 unk_488;
} Obj;

s32 func_0203527c(void *);
s32 func_0202f8d4(void *);
void func_02027644(void *, void *);
void func_0203900c(void *);
void func_02037050(void *, s32);
s32 func_ov004_02167e08(void *, s32);
void func_0203e4e8(void *, s32);

typedef struct T12 {
    s32 w0;
    s32 w1;
    s32 w2;
} T12;

void func_ov004_021679dc(void *arg0) {
    Obj *a;
    s32 t6;
    s32 r5;
    s32 ret;
    u32 v;
    u16 idx;

    a  = (Obj *) arg0;
    t6 = func_0203527c(arg0);
    r5 = func_0202f8d4(arg0);
    if (r5 != 0) {
        func_02027644((void *) r5, (u8 *) a + 0x26C);
        *(T12 *) ((u8 *) a + 0x3B4) = *(T12 *) ((u8 *) a + 0x26C);
        func_0203900c(arg0);
        func_02037050(arg0, 0x300);
    }
    ret = func_ov004_02167e08(arg0, r5);
    if (ret != 0) {
        return;
    }
    if (t6 == 0) {
        return;
    }
    if (a->unk_488 >= 2) {
        v              = *data_0214b904 * 0x10DCD + 1;
        idx            = (u16) (((u32) (u16) v * 3) >> 16);
        *data_0214b904 = v;
        switch (idx) {
            case 0:
                func_0203e4e8(arg0, 0x4CC);
                return;
            case 1:
                func_0203e4e8(arg0, 0x4CD);
                return;
            case 2:
                func_0203e4e8(arg0, 0x4CE);
                return;
            default:
                return;
        }
    }
    v              = *data_0214b904 * 0x10DCD + 1;
    idx            = (u16) ((v << 16) >> 31);
    *data_0214b904 = v;
    switch (idx) {
        case 0:
            func_0203e4e8(arg0, 0x4CD);
            return;
        case 1:
            func_0203e4e8(arg0, 0x4CE);
            return;
        default:
            return;
    }
}
