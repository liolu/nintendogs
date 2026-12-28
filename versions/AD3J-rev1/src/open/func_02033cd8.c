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
void func_02092bfc(s32, s32);
s32 func_021060b0(void);
s32 func_02092d74(s32, s32);
void func_02105dbc(s32, s32);
s32 func_02106344(void);
void func_02033cd8(Obj *arg0) {
    Unk1 *base;
    s8 i;
    s32 ok;

    func_02092bfc(data_0214b480, arg0->unk_88);
    if (func_021060b0() == 0) {
        return;
    }
    ok = 1;
    for (i = 0; i < 3; i++) {
        if (func_02092d74(data_0214b480, i) != -1) {
            ok = 0;
            break;
        }
    }
    if (ok == 0) {
        return;
    }
    func_02105dbc(1, -1);
    base         = (Unk1 *) ((s8 *) func_02106344() + 0x88);
    base->unk_6c = 0;
}
