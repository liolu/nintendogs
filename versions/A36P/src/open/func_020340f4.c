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
void func_020aad40(s32, s32);
s32 func_020bc130(void);
s32 func_020aaeb8(s32, s32);
void func_020bbe14(s32, s32);
s32 func_020bc3c4(void);
void func_020340f4(Obj *arg0) {
    Unk1 *base;
    s8 i;
    s32 ok;

    func_020aad40(data_0214f460, arg0->unk_88);
    if (func_020bc130() == 0) {
        return;
    }
    ok = 1;
    for (i = 0; i < 3; i++) {
        if (func_020aaeb8(data_0214f460, i) != -1) {
            ok = 0;
            break;
        }
    }
    if (ok == 0) {
        return;
    }
    func_020bbe14(1, -1);
    base         = (Unk1 *) ((s8 *) func_020bc3c4() + 0x88);
    base->unk_6c = 0;
}
