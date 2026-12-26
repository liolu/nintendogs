#include "engine.h"
#include "m2c.h"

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

extern void *data_02159e70;

void func_0209e134(Obj *arg0) {
    if ((arg0->unk_1cc0 == 1) && (((Unk1 *) data_02159e70)->unk_bc == 0)) {
        arg0->unk_938 = 0;
    } else {
        arg0->unk_938 = 5;
    }
    arg0->unk_92c = 0;
}
