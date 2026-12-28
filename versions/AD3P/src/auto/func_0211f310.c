#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Unk1;

typedef struct {
    u8 unk_00[0x92c];
    s32 unk_92c;
    u8 unk_930[0x8];
    s32 unk_938;
    u8 unk_93c[0x1384];
    s32 unk_1cc0;
} Obj;

void func_0211f310(Obj *arg0) {
    if ((arg0->unk_1cc0 == 1) && (((Unk1 *) data_0215bca8)->unk_bc == 0)) {
        arg0->unk_938 = 0;
    } else {
        arg0->unk_938 = 5;
    }
    arg0->unk_92c = 0;
}
