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
void func_020aaeb0(s32, s32);
s32 func_020bc19c(void);
s32 func_020ab028(s32, s32);
void func_020bbe80(s32, s32);
s32 func_020bc430(void);
void func_020340f4(Obj *arg0) {
    Unk1 *base;
    s8 i;
    s32 ok;

    func_020aaeb0(data_0214f380, arg0->unk_88);
    if (func_020bc19c() == 0) {
        return;
    }
    ok = 1;
    for (i = 0; i < 3; i++) {
        if (func_020ab028(data_0214f380, i) != -1) {
            ok = 0;
            break;
        }
    }
    if (ok == 0) {
        return;
    }
    func_020bbe80(1, -1);
    base         = (Unk1 *) ((s8 *) func_020bc430() + 0x88);
    base->unk_6c = 0;
}
