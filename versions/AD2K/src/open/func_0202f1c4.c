#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;
void func_020abf04(s32, s32);
s32 func_020bd1f8(void);
s32 func_020ac07c(s32, s32);
void func_020bcedc(s32, s32);
s32 func_020bd48c(void);
void func_0202f1c4(Obj *arg0) {
    Unk1 *base;
    s8 i;
    s32 ok;

    func_020abf04(data_02151e80, arg0->unk_88);
    if (func_020bd1f8() == 0) {
        return;
    }
    ok = 1;
    for (i = 0; i < 3; i++) {
        if (func_020ac07c(data_02151e80, i) != -1) {
            ok = 0;
            break;
        }
    }
    if (ok == 0) {
        return;
    }
    func_020bcedc(1, -1);
    base         = (Unk1 *) ((s8 *) func_020bd48c() + 0x88);
    base->unk_6c = 0;
}
