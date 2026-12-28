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
void func_020dc250(s32, s32);
s32 func_020a5d38(void);
s32 func_020dc3c8(s32, s32);
void func_020a5a1c(s32, s32);
s32 func_020a5fcc(void);
void func_02033dd4(Obj *arg0) {
    Unk1 *base;
    s8 i;
    s32 ok;

    func_020dc250(data_0214daa0, arg0->unk_88);
    if (func_020a5d38() == 0) {
        return;
    }
    ok = 1;
    for (i = 0; i < 3; i++) {
        if (func_020dc3c8(data_0214daa0, i) != -1) {
            ok = 0;
            break;
        }
    }
    if (ok == 0) {
        return;
    }
    func_020a5a1c(1, -1);
    base         = (Unk1 *) ((s8 *) func_020a5fcc() + 0x88);
    base->unk_6c = 0;
}
