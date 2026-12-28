/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;
extern s32 func_020ebfd0(s16 arg0, s16 arg1);
extern s32 func_0211c8f4(s16 *arg0, s32 arg1);
extern void func_020be988(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0211ef1c(Unk1 *arg0) {
    s32 v;
    s32 msg;
    s32 flag;
    Obj *p;

    p    = (Obj *) ((u8 *) (s32) arg0 + 0x1cc4);
    v    = func_0211c8f4((s16 *) func_020ebfd0(p->unk_08, p->unk_0a), *(s32 *) (u8 *) p);
    msg  = 0;
    flag = 0;
    if (*(s32 *) (u8 *) p == 2) {
        if ((arg0->unk_04 + 1) * v + arg0->unk_08 > 0x5F5E0FF) {
            msg  = 0x2455;
            flag = 1;
        }
    } else {
        if (arg0->unk_04 >= 0x63 - arg0->unk_00) {
            msg = 0x23F1;
        } else if (arg0->unk_08 < (arg0->unk_04 + 1) * v) {
            msg = 0x2329;
        }
    }
    if (msg == 0) {
        return;
    }
    func_020be988(8, msg, flag, 0, 0);
}
