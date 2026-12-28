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
void func_020cda00(s32, s32);
s32 func_0206b85c(void);
s32 func_020cdb78(s32, s32);
void func_0206b570(s32, s32);
s32 func_0206baec(void);
void func_0203d650(Obj *arg0) {
    Unk1 *base;
    s8 i;
    s32 ok;

    func_020cda00(data_0214a670, arg0->unk_88);
    if (func_0206b85c() == 0) {
        return;
    }
    ok = 1;
    for (i = 0; i < 3; i++) {
        if (func_020cdb78(data_0214a670, i) != -1) {
            ok = 0;
            break;
        }
    }
    if (ok == 0) {
        return;
    }
    func_0206b570(1, -1);
    base         = (Unk1 *) ((s8 *) func_0206baec() + 0x88);
    base->unk_6c = 0;
}
