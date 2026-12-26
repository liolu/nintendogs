/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x38a];
    s32 unk_488;
} Obj;

typedef struct V3 {
    s32 x, y, z;
} V3;

extern void func_02027644(void *, void *);
extern void *func_0202f9b4(void *);
extern s32 func_02037130(void *, s32);
extern void func_0203910c(void *);
extern void func_0203e5e8(void *, s32);
extern s32 func_ov004_02169ec8(void *, void *);
extern s32 *data_0214da84;

void func_ov004_02169cb0(Obj *arg0) {
    s32 var_r6;
    void *p;
    s32 s;

    var_r6 = arg0->unk_fc > 0x3CU;
    p      = func_0202f9b4((u8 *) arg0);
    if (p != NULL) {
        func_02027644(p, (u8 *) arg0 + 0x26C);
        *(V3 *) ((u8 *) arg0 + 0x3B4) = *(V3 *) ((u8 *) arg0 + 0x26C);
        func_0203910c((u8 *) arg0);
        func_02037130((u8 *) arg0, 0x300);
    }
    if (func_ov004_02169ec8((u8 *) arg0, p) != 0) {
        return;
    }
    if (var_r6 == 0) {
        return;
    }
    if (arg0->unk_488 >= 2) {
        s              = *data_0214da84 * 0x10DCD + 1;
        *data_0214da84 = s;
        switch ((u16) ((u32) ((u16) s * 3) >> 16)) {
            case 0:
                func_0203e5e8((u8 *) arg0, 0x4CC);
                return;
            case 1:
                func_0203e5e8((u8 *) arg0, 0x4CD);
                return;
            case 2:
                func_0203e5e8((u8 *) arg0, 0x4CE);
                return;
            default:
                return;
        }
    } else {
        s              = *data_0214da84 * 0x10DCD + 1;
        *data_0214da84 = s;
        switch ((u16) ((u32) (s << 16) >> 31)) {
            case 0:
                func_0203e5e8((u8 *) arg0, 0x4CD);
                return;
            case 1:
                func_0203e5e8((u8 *) arg0, 0x4CE);
                return;
            default:
                return;
        }
    }
}
