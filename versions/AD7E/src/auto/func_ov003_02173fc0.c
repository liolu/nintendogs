/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x6d];
    s16 unk_f6;
    u8 unk_f8[0x4];
    u16 unk_fc;
} Obj;

s32 func_020355f4(void *arg0, s32 arg1);
void func_0203e93c(void *arg0, s32 arg1, s32 arg2);
s32 func_0202e30c(void *arg0);
void func_020d6c18(s32 arg0);
void func_020d699c(s8 arg0, s16 arg1);
void func_02029300(void *arg0, s32 arg1, s32 arg2);
void func_0203e978(void *arg0, s32 arg1);
s32 func_02039d34(void *arg0);
void *func_02091328(void);
typedef struct W {
    u8 unk_00[0x6C];
    s32 v;
} W;
void func_02090d78(s32 arg0, s8 arg1);

void func_ov003_02173fc0(Obj *arg0) {
    s32 r;
    W *q;

    if (func_020355f4(arg0, 1) != 0) {
        func_0203e93c(arg0, 1, 0);
    }
    if (arg0->unk_fc > 0x64) {
        if (func_0202e30c(arg0) != 0) {
            func_020d6c18(3);
        }
        func_020d699c(arg0->unk_88, arg0->unk_f6);
        func_02029300(arg0, 0x57, 1);
        func_0203e978(arg0, 8);
        r = 1;
    } else {
        r = 0;
    }
    if (r == 0) {
        return;
    }
    if (func_02039d34(arg0) == 0) {
        return;
    }
    q    = (W *) ((u8 *) func_02091328() + 0x88);
    q->v = 0;
    func_02090d78(2, arg0->unk_88);
}
