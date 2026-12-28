#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
} Unk1;

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;
s32 func_02028714(u8 *, s32, s32);                  /* extern */
s32 func_020353c8(u8 *, s32);                       /* extern */
void func_020357e8(u8 *);                           /* extern */
void *func_02036178();                              /* extern */
void func_0203e4e8(u8 *, s16);                      /* extern */
void func_02027644(void *, u8 *);                   /* extern */
s32 func_0204659c(Unk1 *arg0, s32 arg1, s32 arg2) {
    Obj *temp;
    s16 v;
    s32 ok;

    temp = (Obj *) func_02036178();
    if (temp != 0 && arg2 != 0) {
        func_02027644(temp, (u8 *) arg0 + 0x3B4);
    }
    func_020357e8((u8 *) arg0);
    if (func_02028714((u8 *) arg0, 0xF, 0) != 0) {
        func_0203e4e8((u8 *) arg0, (s16) (arg1 + 0x2F9));
        return 1;
    }
    if (func_020353c8((u8 *) arg0, 0) != 0) {
        return 1;
    }
    if (temp != 0) {
        v  = temp->unk_ea;
        ok = (v >= 0x2CD) && (v <= 0x2D7);
        if (ok != 0) {
            goto check;
        }
    }
    func_0203e4e8((u8 *) arg0, (s16) (arg1 + 0x2F9));
    return 1;
check:
    if (arg0->unk_fa != 0x1F) {
        return 0;
    }
    func_0203e4e8((u8 *) arg0, (s16) (arg1 + 0x2FB));
    arg0->unk_fa = 0;
    return 1;
}
