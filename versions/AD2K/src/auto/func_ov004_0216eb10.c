/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x38a];
    s32 unk_488;
} Obj;

typedef struct V3 {
    s32 x, y, z;
} V3;

extern void func_02022724(void *, void *);
extern void *func_0202ada4(void *);
extern s32 func_02032520(void *, s32);
extern void func_020344fc(void *);
extern void func_020399d8(void *, s32);
extern s32 func_ov004_0216ed28(void *, void *);

void func_ov004_0216eb10(Obj *arg0) {
    s32 var_r6;
    void *p;
    s32 s;

    var_r6 = arg0->unk_fc > 0x3CU;
    p      = func_0202ada4((u8 *) arg0);
    if (p != NULL) {
        func_02022724(p, (u8 *) arg0 + 0x26C);
        *(V3 *) ((u8 *) arg0 + 0x3B4) = *(V3 *) ((u8 *) arg0 + 0x26C);
        func_020344fc((u8 *) arg0);
        func_02032520((u8 *) arg0, 0x300);
    }
    if (func_ov004_0216ed28((u8 *) arg0, p) != 0) {
        return;
    }
    if (var_r6 == 0) {
        return;
    }
    if (arg0->unk_488 >= 2) {
        s              = *data_02151e84 * 0x10DCD + 1;
        *data_02151e84 = s;
        switch ((u16) ((u32) ((u16) s * 3) >> 16)) {
            case 0:
                func_020399d8((u8 *) arg0, 0x4CC);
                return;
            case 1:
                func_020399d8((u8 *) arg0, 0x4CD);
                return;
            case 2:
                func_020399d8((u8 *) arg0, 0x4CE);
                return;
            default:
                return;
        }
    } else {
        s              = *data_02151e84 * 0x10DCD + 1;
        *data_02151e84 = s;
        switch ((u16) ((u32) (s << 16) >> 31)) {
            case 0:
                func_020399d8((u8 *) arg0, 0x4CD);
                return;
            case 1:
                func_020399d8((u8 *) arg0, 0x4CE);
                return;
            default:
                return;
        }
    }
}
