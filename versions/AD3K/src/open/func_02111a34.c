#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;
extern void func_0203d288(s32);
void func_02111a34(Obj *arg0) {
    s32 i;

    arg0->unk_1c = 0;
    func_020fd688(0xE, (s32) &data_0214ac08, 2);
    for (i = 0; i < 3; i++) {
        func_0203d288((s8) i);
    }
}
