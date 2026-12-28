#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;
extern void func_02042228(s32);
void func_0210fbec(Obj *arg0) {
    s32 i;

    arg0->unk_1c = 0;
    func_020fc90c(0xE, (s32) &data_02149098, 2);
    for (i = 0; i < 3; i++) {
        func_02042228((s8) i);
    }
}
