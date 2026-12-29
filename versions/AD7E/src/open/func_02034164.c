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
void func_020c7f3c(s32, s32);
s32 func_02091094(void);
s32 func_020c80b4(s32, s32);
void func_02090d78(s32, s32);
s32 func_02091328(void);
void func_02034164(Obj *arg0) {
    Unk1 *base;
    s8 i;
    s32 ok;

    func_020c7f3c(data_0214fb84, arg0->unk_88);
    if (func_02091094() == 0) {
        return;
    }
    ok = 1;
    for (i = 0; i < 3; i++) {
        if (func_020c80b4(data_0214fb84, i) != -1) {
            ok = 0;
            break;
        }
    }
    if (ok == 0) {
        return;
    }
    func_02090d78(1, -1);
    base         = (Unk1 *) ((s8 *) func_02091328() + 0x88);
    base->unk_6c = 0;
}
