#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;
extern void func_02042228(s32);
void func_020ec384(Obj *arg0) {
    s32 i;

    arg0->unk_1c = 0;
    func_020d90f0(0xE, (s32) &data_02146024, 2);
    for (i = 0; i < 3; i++) {
        func_02042228((s8) i);
    }
}
