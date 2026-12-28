#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x100];
    s16 unk_100;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
} Obj;

void func_020e5544(Obj *arg0) {
    u16 temp_r1;

    temp_r1 = arg0->unk_04;
    switch (temp_r1) {                              /* irregular */
        case 0x0:
            arg0->unk_04 = 0xE00U;
            arg0->unk_06 = 0;
            return;
        case 0xE00:
            if (((Unk1 *) data_02159e94)->unk_100 == 2) {
                arg0->unk_04 = 1U;
                arg0->unk_0c = 1;
            }
            return;
    }
}
