#include "m2c.h"

typedef struct {
    u8 unk_00[0x94c];
    s32 unk_94c;
} Unk1;

typedef struct {
    u8 unk_00[0xac];
    s32 unk_ac;
} Obj;
extern void *data_02159e70;
void func_020d91cc(Unk1 *arg0) {
    s32 r2 = 0;

    if (((Obj *) data_02159e70)->unk_ac != 2) {
        return;
    }
    switch (arg0->unk_94c) {
        case 4:
        case 5:
        case 6:
            r2 = 1;
            break;
    }
    func_020d6068(2, 8, r2);
}
