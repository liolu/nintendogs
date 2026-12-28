#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0xac];
    s32 unk_ac;
} Obj;
extern void func_020a3a70(s32, s32, s32);
void func_020b59cc(Unk1 *arg0) {
    s32 r2 = 0;

    if (((Obj *) data_02153740)->unk_ac != 2) {
        return;
    }
    switch (arg0->unk_28) {
        case 4:
        case 5:
        case 6:
            r2 = 1;
            break;
    }
    func_020a3a70(2, 8, r2);
}
