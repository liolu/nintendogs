/* compiler: 1.2/base */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 pad_0[0x8b0];
    s32 unk_8b0;
    s32 unk_8b4;
    s32 unk_8b8;
} Obj;

void func_0210d834(Obj *);
void func_0210f268(Obj *);

void func_021101e0(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_8b0 = 1;
    arg0->unk_8b4 = arg1;
    arg0->unk_8b8 = arg2;
    if (arg1 == 10) {
        return;
    }
    func_0210d834(arg0);
    func_0210f268(arg0);
}
